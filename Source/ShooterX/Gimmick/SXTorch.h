// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SXTorch.generated.h"

class UBoxComponent;
class UStaticMeshComponent;
class UPointLightComponent;
class UParticleSystemComponent;
class URotatingMovementComponent;

UCLASS()
class SHOOTERX_API ASXTorch : public AActor
{
	GENERATED_BODY()
	
public:	
	
	ASXTorch();

	virtual void BeginPlay() override;
	
	virtual void Tick(float DeltaSeconds) override;

private:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SXTorch", Meta = (AllowPrivateAccess))
	TObjectPtr<UBoxComponent> BoxComponent;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SXTorch", Meta = (AllowPrivateAccess))
	TObjectPtr<UStaticMeshComponent> BodyStaticMeshComponent;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SXTorch", Meta = (AllowPrivateAccess))
	TObjectPtr<UPointLightComponent> PointLightComponent;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "SXTorch", Meta = (AllowPrivateAccess))
	TObjectPtr < UParticleSystemComponent> ParticleSystemComponent;

	UPROPERTY(EditInstanceOnly, BlueprintReadWrite, Category = "SXTorch", Meta = (AllowPrivateAccess))
	int32 ID;

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = "SXTorch", Meta = (AllowPrivateAccess))
	float RotationSpeed;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="SXTorch", Meta = (AllowPrivateAccess))
	TObjectPtr<URotatingMovementComponent> RotatingMovementComponent;
};
