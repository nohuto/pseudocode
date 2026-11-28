/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A360
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800807C0 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800807D0 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@Syste_ea_1800807D0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800807E0 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsDynamicCandidateRankingEnabled",
           0x47u,
           a2);
}
