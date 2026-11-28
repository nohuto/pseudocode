/*
 * XREFs of sub_1C0001980 @ 0x1C0001980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002130 @ 0x1C0002130 (sub_1C0002130.c)
 */

__int64 __fastcall sub_1C0001980(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 1400), 0xFFFFFFFFFFFFF7FFuLL);
  return sub_1C0002130(v2, a2, 0LL);
}
