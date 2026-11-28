/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147910
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800852F0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085300 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085310 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_CandidateWindowFontSize", 0x3Cu, a2);
}
