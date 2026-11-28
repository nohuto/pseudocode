/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A0E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080400 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080410 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080420 (-GetRuntimeClassName@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPAddSetting", 0x35u, a2);
}
