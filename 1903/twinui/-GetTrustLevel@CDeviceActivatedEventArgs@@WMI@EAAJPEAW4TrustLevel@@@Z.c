/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CD010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CImmersiveWindowFactory *)(a1 - 200), a2);
}
