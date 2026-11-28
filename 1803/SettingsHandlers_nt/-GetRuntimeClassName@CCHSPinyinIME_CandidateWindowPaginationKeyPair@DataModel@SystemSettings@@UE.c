/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139E40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080010 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080020 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@Syste_ea_180080020.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080030 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowPaginationKeyPair",
           0x47u,
           a2);
}
