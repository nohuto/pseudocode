/*
 * XREFs of ?GetTrustLevel@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180087A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 16),
           a2);
}
