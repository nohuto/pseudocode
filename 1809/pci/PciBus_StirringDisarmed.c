/*
 * XREFs of PciBus_StirringDisarmed @ 0x1C00155D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_StirringDisarmed(_LIST_ENTRY *a1)
{
  ExInterlockedInsertTailList(a1[5].Blink + 73, a1 + 25, (PKSPIN_LOCK)&a1[5].Blink[78].Blink);
  KeSetEvent((PRKEVENT)&a1[5].Blink[85], 0, 0);
  return 20LL;
}
