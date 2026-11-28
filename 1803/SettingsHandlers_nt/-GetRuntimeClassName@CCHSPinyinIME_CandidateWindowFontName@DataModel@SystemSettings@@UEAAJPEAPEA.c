/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139E00
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007FFB0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007FFC0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007FFD0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowFontName", 0x3Eu, a2);
}
