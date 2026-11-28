/*
 * XREFs of ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AF9E8
 * Callers:
 *     ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2250 (-GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING.c)
 *     ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122180 (-HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801289E0 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180128BA0 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180128FB0 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013F720 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x18019C038 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x1801FB5BC (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::WRL::Wrappers::HString::GetRawBuffer(HSTRING *this, unsigned int *a2)
{
  return (const unsigned __int16 *)WindowsGetStringRawBuffer(*this, a2);
}
