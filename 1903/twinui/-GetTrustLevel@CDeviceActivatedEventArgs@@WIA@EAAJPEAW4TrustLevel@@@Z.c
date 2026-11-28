/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x1800CB5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 128), a2);
}
