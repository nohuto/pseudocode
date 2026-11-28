/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147460
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E10 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E20 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@Sys_ea_180084E20.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084E30 (-GetRuntimeClassName@CCHSPinyinIME_IsOpenEmoticonSymbolViewKeyEnabled@DataModel@Sys_ea_180084E30.c)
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
