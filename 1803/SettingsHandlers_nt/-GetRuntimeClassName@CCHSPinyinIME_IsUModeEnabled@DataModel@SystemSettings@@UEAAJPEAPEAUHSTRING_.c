/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A520
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080AC0 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080AD0 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080AE0 (-GetRuntimeClassName@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsUModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsUModeEnabled", 0x35u, a2);
}
