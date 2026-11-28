/*
 * XREFs of sub_1C00186D0 @ 0x1C00186D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00186D0(_LIST_ENTRY *a1)
{
  ExInterlockedInsertTailList(a1[8].Blink + 73, a1 + 28, (PKSPIN_LOCK)&a1[8].Blink[78].Blink);
  KeSetEvent((PRKEVENT)&a1[8].Blink[85], 0, 0);
  return 2LL;
}
