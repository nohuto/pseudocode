/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WNA@EAAJPEAW4TrustLevel@@@Z @ 0x180085B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CProtocolActivatedEventArgs::GetTrustLevel((CProtocolActivatedEventArgs *)(a1 - 208), a2);
}
