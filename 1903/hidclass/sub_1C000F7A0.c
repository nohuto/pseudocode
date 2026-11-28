/*
 * XREFs of sub_1C000F7A0 @ 0x1C000F7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C280 @ 0x1C000C280 (sub_1C000C280.c)
 */

__int64 __fastcall sub_1C000F7A0(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  sub_1C000C280(v1);
  KeSetEvent((PRKEVENT)(v1 + 1744), 0, 0);
  return 2013LL;
}
