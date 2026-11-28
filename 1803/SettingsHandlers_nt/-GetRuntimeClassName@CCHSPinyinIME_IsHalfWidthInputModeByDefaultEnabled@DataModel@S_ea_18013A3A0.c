/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A3A0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080820 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080830 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@S_ea_180080830.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080840 (-GetRuntimeClassName@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@S_ea_180080840.c)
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
