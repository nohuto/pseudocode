/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050B80
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DA0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DB0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DC0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_CandidateWindowFontSize", 0x3Du, a2);
}
