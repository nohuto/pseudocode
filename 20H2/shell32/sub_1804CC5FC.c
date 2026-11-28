/*
 * XREFs of sub_1804CC5FC @ 0x1804CC5FC
 * Callers:
 *     sub_1804CE8D0 @ 0x1804CE8D0 (sub_1804CE8D0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804CC5FC(__int64 *lpMem)
{
  __int64 *v2; // rdi

  if ( (lpMem[5] & 2) != 0 )
  {
    v2 = (__int64 *)lpMem[2];
    if ( v2 != (__int64 *)lpMem[3] )
    {
      do
        sub_1800870B8(v2++);
      while ( v2 != (__int64 *)lpMem[3] );
      v2 = (__int64 *)lpMem[2];
    }
    sub_1800687A0(v2);
  }
  sub_1800E2310(lpMem + 1);
  sub_180111ECC(lpMem);
  return lpMem;
}
