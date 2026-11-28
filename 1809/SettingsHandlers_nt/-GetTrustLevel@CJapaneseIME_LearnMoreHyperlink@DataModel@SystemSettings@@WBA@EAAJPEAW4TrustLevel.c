/*
 * XREFs of ?GetTrustLevel@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180088010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 16),
           a2);
}
