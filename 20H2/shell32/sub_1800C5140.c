/*
 * XREFs of sub_1800C5140 @ 0x1800C5140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800C5140(__int64 a1, __int64 a2)
{
  return a2 != *(_QWORD *)(a1 + 16) && *(_QWORD *)(a1 + 312) != a2 && a2 != 0xFFFF;
}
