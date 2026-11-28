/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147880
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085260 (-GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085270 (-GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085280 (-GetRuntimeClassName@CCHSPinyinIME_WidthKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_WidthKeyAssign *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_WidthKeyAssign", 0x35u, a2);
}
