/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147190
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084AB0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084AC0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084AD0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_EUDPProfileSetting", 0x39u, a2);
}
