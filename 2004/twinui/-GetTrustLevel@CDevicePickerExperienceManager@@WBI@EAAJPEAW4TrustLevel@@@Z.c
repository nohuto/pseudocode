/*
 * XREFs of ?GetTrustLevel@CDevicePickerExperienceManager@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CF470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicePickerExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 24), a2);
}
