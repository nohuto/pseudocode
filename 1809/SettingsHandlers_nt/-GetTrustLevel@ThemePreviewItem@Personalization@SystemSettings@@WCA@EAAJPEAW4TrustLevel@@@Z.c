/*
 * XREFs of ?GetTrustLevel@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180089710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 32),
           a2);
}
