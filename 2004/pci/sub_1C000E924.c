/*
 * XREFs of sub_1C000E924 @ 0x1C000E924
 * Callers:
 *     sub_1C00533F0 @ 0x1C00533F0 (sub_1C00533F0.c)
 * Callees:
 *     sub_1C00534C4 @ 0x1C00534C4 (sub_1C00534C4.c)
 */

__int64 __fastcall sub_1C000E924(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9

  sub_1C00534C4(*(_QWORD *)(a1 + 104) + 168LL, *(_QWORD *)(a2 + 104) + 168LL, a2, a1);
  sub_1C00534C4(*(_QWORD *)(v3 + 104) + 104LL, *(_QWORD *)(v2 + 104) + 104LL, v2, v3);
  return sub_1C00534C4(*(_QWORD *)(v5 + 104) + 136LL, *(_QWORD *)(v4 + 104) + 136LL, v4, v5);
}
