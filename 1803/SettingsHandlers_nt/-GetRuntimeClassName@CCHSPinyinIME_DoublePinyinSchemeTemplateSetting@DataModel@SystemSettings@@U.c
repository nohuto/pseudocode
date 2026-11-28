/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A080
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080370 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080380 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_180080380.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080390 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@Syst_ea_180080390.c)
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
