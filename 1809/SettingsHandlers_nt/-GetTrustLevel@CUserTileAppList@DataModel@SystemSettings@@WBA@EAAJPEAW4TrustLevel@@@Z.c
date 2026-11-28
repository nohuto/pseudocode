/*
 * XREFs of ?GetTrustLevel@CUserTileAppList@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18008A0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppList::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 16),
           a2);
}
