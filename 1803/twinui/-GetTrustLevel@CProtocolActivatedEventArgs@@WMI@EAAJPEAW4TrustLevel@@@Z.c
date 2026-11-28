/*
 * XREFs of ?GetTrustLevel@CProtocolActivatedEventArgs@@WMI@EAAJPEAW4TrustLevel@@@Z @ 0x180066C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 200), a2);
}
