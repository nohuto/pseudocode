/*
 * XREFs of CanBrokerForceForeground @ 0x180132E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CanBrokerForceForeground(_DWORD *a1)
{
  *a1 = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
