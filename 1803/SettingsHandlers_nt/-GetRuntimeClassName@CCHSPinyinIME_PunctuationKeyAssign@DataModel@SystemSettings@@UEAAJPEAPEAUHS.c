/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A680
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CD0 (-GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CE0 (-GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080CF0 (-GetRuntimeClassName@CCHSPinyinIME_PunctuationKeyAssign@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_PunctuationKeyAssign *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_PunctuationKeyAssign", 0x3Bu, a2);
}
