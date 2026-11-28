/*
 * XREFs of ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050BB0
 * Callers:
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DD0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DE0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085DF0 (-GetRuntimeClassName@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTQuickIME_CandidateWindowGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTQuickIME_CandidateWindowGroupHeader", 0x40u, a2);
}
