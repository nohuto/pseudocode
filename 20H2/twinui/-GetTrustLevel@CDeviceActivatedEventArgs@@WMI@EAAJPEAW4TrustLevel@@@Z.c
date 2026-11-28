/*
 * XREFs of ?GetTrustLevel@CDeviceActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x1800CEE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDeviceActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 200), a2);
}
