#include "SXGameInstance.h"
#include "Kismet/KismetSystemLibrary.h"
#include "JsonObjectConverter.h"
#include "UObject/SavePackage.h"


USXGameInstance::USXGameInstance()
{

}

void USXGameInstance::Init()
{
	Super::Init();

	

	TCHAR ArrayOfChar[] = TEXT("Hello, Unreal!");

	FString String0 = ArrayOfChar;

	FString String1 = FString(TEXT("Hello, Unreal!"));

	UE_LOG(LogTemp, Log, TEXT("String1: %s"), *String1);

	const TCHAR* PtrToChar = *String1;
	TCHAR* RawPtrTOChar = String1.GetCharArray().GetData();

	if (String1.Contains(TEXT("unreal"), ESearchCase::IgnoreCase) == true)
	{
		int32 Index = String1.Find(TEXT("unreal"), ESearchCase::IgnoreCase);
		FString FoundedString = String1.Mid(Index);

		UE_LOG(LogTemp, Log, TEXT("Founded string: %s"), *FoundedString);
	}

	int32 IntValue = 7;
	float FloatValue = 3.141582f;

	FString StringWithNumbers = FString::Printf(TEXT("int32: %d and float: %f"), IntValue, FloatValue);
	UE_LOG(LogTemp, Log, TEXT("StringWithNumber: %s"), *StringWithNumbers);

	FString IntString = FString::FromInt(IntValue);
	UE_LOG(LogTemp, Log, TEXT("IntString: %s"), *IntString);

	FString FloatString = FString::SanitizeFloat(FloatValue);
	UE_LOG(LogTemp, Log, TEXT("FloatString: %s"), *FloatString);

	int32 IntValueFromString = FCString::Atoi(*IntString);
	UE_LOG(LogTemp, Log, TEXT("IntValueFromString: %d"), IntValueFromString);

	float FloatValueFromString = FCString::Atof(*FloatString);
	UE_LOG(LogTemp, Log, TEXT("FloatValueFromString: %f"), FloatValueFromString);

}

void USXGameInstance::Shutdown()
{
	Super::Shutdown();

}


