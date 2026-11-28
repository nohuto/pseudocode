/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801473D0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084D50 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084D60 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@S_ea_180084D60.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084D70 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@S_ea_180084D70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_HalfWidthInputModeByDefault", 0x42u, a2);
}
