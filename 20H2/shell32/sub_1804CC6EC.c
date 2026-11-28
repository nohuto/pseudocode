/*
 * XREFs of sub_1804CC6EC @ 0x1804CC6EC
 * Callers:
 *     sub_1804CDA50 @ 0x1804CDA50 (sub_1804CDA50.c)
 *     sub_1804CEB50 @ 0x1804CEB50 (sub_1804CEB50.c)
 *     sub_1804D1B50 @ 0x1804D1B50 (sub_1804D1B50.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1804CC6EC(LPVOID lpMem)
{
  __int64 *v2; // rdi

  *(_QWORD *)lpMem = off_1805AB8C8;
  *((_DWORD *)lpMem + 12) = 1;
  _InterlockedDecrement(&dword_1806D7E18);
  if ( (*((_BYTE *)lpMem + 40) & 2) != 0 )
  {
    v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    if ( v2 != *((__int64 **)lpMem + 3) )
    {
      do
      {
        sub_1800870B8(v2);
        v2 += 2;
      }
      while ( v2 != *((__int64 **)lpMem + 3) );
      v2 = (__int64 *)*((_QWORD *)lpMem + 2);
    }
    sub_1800687A0(v2);
  }
  sub_1800E2310((__int64 *)lpMem + 1);
  sub_180111ECC(lpMem);
  return lpMem;
}
