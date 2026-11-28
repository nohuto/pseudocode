/*
 * XREFs of ?GetTrustLevel@ThemePreviewItem@Personalization@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180089700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 24),
           a2);
}
