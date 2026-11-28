/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050AC0
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085BC0 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085BD0 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085BE0 (-GetRuntimeClassName@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_CandidateWindowFontSize", 0x40u, a2);
}
