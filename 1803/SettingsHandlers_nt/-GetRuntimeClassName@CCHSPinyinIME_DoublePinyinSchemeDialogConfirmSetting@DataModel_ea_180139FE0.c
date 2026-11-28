/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139FE0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080280 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettin.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080290 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel_ea_180080290.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800802A0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel_ea_1800802A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting",
           0x4Du,
           a2);
}
