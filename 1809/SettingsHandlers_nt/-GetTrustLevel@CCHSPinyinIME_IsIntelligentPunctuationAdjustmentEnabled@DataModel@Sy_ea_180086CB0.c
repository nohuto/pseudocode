/*
 * XREFs of ?GetTrustLevel@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180086CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 32),
           a2);
}
