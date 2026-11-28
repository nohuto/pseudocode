/*
 * XREFs of sub_1800F7E64 @ 0x1800F7E64
 * Callers:
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 * Callees:
 *     sub_1800C5630 @ 0x1800C5630 (sub_1800C5630.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800F7E64(_QWORD *lpMem)
{
  volatile signed __int32 *v2; // rcx

  *lpMem = off_1805A2260;
  lpMem[1] = off_1805A2200;
  lpMem[2] = off_1805A21B0;
  v2 = (volatile signed __int32 *)lpMem[7];
  lpMem[7] = 0LL;
  if ( v2 )
    sub_1800C5630(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
