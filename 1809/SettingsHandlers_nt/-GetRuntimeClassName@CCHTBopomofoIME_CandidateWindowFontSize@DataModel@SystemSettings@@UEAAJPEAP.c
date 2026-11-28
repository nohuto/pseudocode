/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050970
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085950 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085960 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085970 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowFontSize *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_CandidateWindowFontSize", 0x40u, a2);
}
