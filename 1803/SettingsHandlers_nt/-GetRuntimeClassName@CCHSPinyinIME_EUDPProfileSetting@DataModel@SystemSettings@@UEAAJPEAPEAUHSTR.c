/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A220
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800805E0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800805F0 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080600 (-GetRuntimeClassName@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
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
