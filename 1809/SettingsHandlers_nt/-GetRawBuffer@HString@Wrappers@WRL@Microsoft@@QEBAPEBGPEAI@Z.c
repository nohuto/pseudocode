/*
 * XREFs of ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180095DA8
 * Callers:
 *     ?HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1801071A0 (-HandleNotification@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 *     ?SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18011EFA0 (-SetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAU.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1801C81A8 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022A8CC (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::WRL::Wrappers::HString::GetRawBuffer(HSTRING *this, unsigned int *a2)
{
  return (const unsigned __int16 *)WindowsGetStringRawBuffer(*this, a2);
}
