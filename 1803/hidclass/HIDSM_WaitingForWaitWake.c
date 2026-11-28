/*
 * XREFs of HIDSM_WaitingForWaitWake @ 0x1C0017E60
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCancelWaitWakeIrp @ 0x1C0012A24 (HidpFdoCancelWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForWaitWake(__int64 a1)
{
  HidpFdoCancelWaitWakeIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
