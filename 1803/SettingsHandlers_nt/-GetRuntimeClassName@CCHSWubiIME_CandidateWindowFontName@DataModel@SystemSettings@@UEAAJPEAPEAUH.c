/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A700
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080D90 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080DA0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080DB0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEAPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_CandidateWindowFontName", 0x3Cu, a2);
}
