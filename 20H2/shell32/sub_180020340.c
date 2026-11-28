/*
 * XREFs of sub_180020340 @ 0x180020340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800205A0 @ 0x1800205A0 (sub_1800205A0.c)
 */

__int64 __fastcall sub_180020340(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = a3[2];
  sub_1800205A0(a3);
  return sub_180020378(v3, a1, 0LL);
}
