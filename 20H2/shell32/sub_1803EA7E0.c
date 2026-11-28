/*
 * XREFs of sub_1803EA7E0 @ 0x1803EA7E0
 * Callers:
 *     sub_1801362C0 @ 0x1801362C0 (sub_1801362C0.c)
 *     sub_1803EA770 @ 0x1803EA770 (sub_1803EA770.c)
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 * Callees:
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 */

__int64 __fastcall sub_1803EA7E0(__int64 a1)
{
  __int64 v1; // r10
  __int64 v2; // rcx
  __int64 v3; // r9
  _QWORD *v4; // r11

  sub_1800BBEB0((_QWORD *)(a1 + 40));
  sub_1800BBEB0((_QWORD *)(v1 + 72));
  *v4 = 2 * (v3 + *(_QWORD *)(v2 + 8)) + 8;
  return 0LL;
}
