/*
 * XREFs of sub_1800185DC @ 0x1800185DC
 * Callers:
 *     sub_180018548 @ 0x180018548 (sub_180018548.c)
 *     sub_1802A7B20 @ 0x1802A7B20 (sub_1802A7B20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800185DC(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)a1 = off_180595DE0;
  *(_QWORD *)(a1 + 8) = off_180595D98;
  *(_QWORD *)(a1 + 16) = off_180595D40;
  *(_QWORD *)(a1 + 24) = off_180595D20;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return a1;
}
