/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A240
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080610 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080620 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080630 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ExportSelfLearnedPhrases", 0x3Fu, a2);
}
