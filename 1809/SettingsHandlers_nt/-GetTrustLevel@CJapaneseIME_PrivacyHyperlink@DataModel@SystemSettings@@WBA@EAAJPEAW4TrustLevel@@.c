/*
 * XREFs of ?GetTrustLevel@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180088040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 16),
           a2);
}
