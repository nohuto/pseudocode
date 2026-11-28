/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146F20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084840 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084850 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_180084850.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084860 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_180084860.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeTemplateSetting",
           0x48u,
           a2);
}
