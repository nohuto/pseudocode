/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x180069C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 136), a2);
}
