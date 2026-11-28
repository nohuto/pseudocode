/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A400
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800808E0 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800808F0 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@Sys_ea_1800808F0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080900 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@Sys_ea_180080900.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled",
           0x49u,
           a2);
}
