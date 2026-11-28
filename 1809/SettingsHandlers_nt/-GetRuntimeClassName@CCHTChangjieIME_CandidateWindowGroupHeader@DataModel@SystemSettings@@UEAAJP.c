/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050AF0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085BF0 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C00 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085C10 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_CandidateWindowGroupHeader", 0x43u, a2);
}
