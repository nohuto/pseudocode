/*
 * XREFs of ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005D020
 * Callers:
 *     ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2C90 (-GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2CA0 (-GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2CB0 (-GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Speech::VoicePackageSetting::GetRuntimeClassName(
        SystemSettings::Speech::VoicePackageSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Speech.VoicePackageSetting", 0x29u, a2);
}
