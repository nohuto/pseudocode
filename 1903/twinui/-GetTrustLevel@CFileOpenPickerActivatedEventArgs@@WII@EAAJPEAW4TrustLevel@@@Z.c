/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 136), a2);
}
