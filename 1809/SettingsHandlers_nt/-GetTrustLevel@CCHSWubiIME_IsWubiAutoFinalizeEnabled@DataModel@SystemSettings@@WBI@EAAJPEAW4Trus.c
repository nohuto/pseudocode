/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180087750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::GetTrustLevel(
           (SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize *)(a1 - 24),
           a2);
}
