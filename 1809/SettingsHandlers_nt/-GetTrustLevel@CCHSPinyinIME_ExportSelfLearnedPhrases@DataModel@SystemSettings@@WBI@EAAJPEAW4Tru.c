/*
 * XREFs of ?GetTrustLevel@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180086A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 24),
           a2);
}
