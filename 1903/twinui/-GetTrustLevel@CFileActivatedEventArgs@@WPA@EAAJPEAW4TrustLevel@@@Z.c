/*
 * XREFs of ?GetTrustLevel@CFileActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 240), a2);
}
