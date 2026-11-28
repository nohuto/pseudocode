/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801478B0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085290 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800852A0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800852B0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_CandidateWindowCandidatesCount", 0x43u, a2);
}
