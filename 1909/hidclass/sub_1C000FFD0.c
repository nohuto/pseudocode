/*
 * XREFs of sub_1C000FFD0 @ 0x1C000FFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000FFD0(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 368LL), 0, 0);
  return 2013LL;
}
