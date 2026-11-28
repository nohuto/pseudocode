/*
 * XREFs of sub_180282100 @ 0x180282100
 * Callers:
 *     sub_1802822FC @ 0x1802822FC (sub_1802822FC.c)
 *     sub_1802823C0 @ 0x1802823C0 (sub_1802823C0.c)
 *     sub_1802837E0 @ 0x1802837E0 (sub_1802837E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180282100(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805B60B8;
  *(_QWORD *)(a1 + 8) = off_1805B5F88;
  *(_QWORD *)(a1 + 16) = off_1805B6060;
  *(_DWORD *)(a1 + 28) = 6;
  *(_DWORD *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 32) = xmmword_18060AEE8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1805B6028;
  *(_QWORD *)(a1 + 8) = off_1805B5F88;
  *(_QWORD *)(a1 + 16) = off_1805B5FD0;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  return a1;
}
