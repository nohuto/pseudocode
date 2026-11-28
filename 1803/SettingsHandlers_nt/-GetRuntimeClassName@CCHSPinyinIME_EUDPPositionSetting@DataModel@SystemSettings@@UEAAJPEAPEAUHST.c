/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A200
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800805B0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800805C0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800805D0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPPositionSetting", 0x3Au, a2);
}
