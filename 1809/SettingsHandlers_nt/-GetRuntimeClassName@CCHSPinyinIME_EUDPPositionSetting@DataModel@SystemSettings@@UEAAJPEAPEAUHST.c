/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147160
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084A80 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084A90 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084AA0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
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
