/*
 * XREFs of ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800509A0
 * Callers:
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085980 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085990 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800859A0 (-GetRuntimeClassName@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTBopomofoIME_CandidateWindowGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTBopomofoIME_CandidateWindowGroupHeader", 0x43u, a2);
}
