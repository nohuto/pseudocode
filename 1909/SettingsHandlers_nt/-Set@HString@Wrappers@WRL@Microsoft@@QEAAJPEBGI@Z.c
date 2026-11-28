/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800B0D50
 * Callers:
 *     ?get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002C240 (-get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUH.c)
 *     ?get_Description@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002C2D0 (-get_Description@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002C360 (-get_Description@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004F6D0 (-get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800AF050 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1500 (-get_Description@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 *     ?get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1590 (-get_Description@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1620 (-get_Description@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHST.c)
 *     ?get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D16B0 (-get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E7804 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x180133604 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4D60 (-get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEA.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180219E90 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A134 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *this, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return WindowsCreateString(a2, a3, this);
}
