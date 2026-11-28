/*
 * XREFs of HIDSM_WaitingForIdleCallback @ 0x1C000FE00
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendIdleIrp @ 0x1C000FE24 (HidpFdoSendIdleIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForIdleCallback(__int64 a1)
{
  HidpFdoSendIdleIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
