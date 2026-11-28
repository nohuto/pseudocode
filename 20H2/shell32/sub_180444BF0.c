/*
 * XREFs of sub_180444BF0 @ 0x180444BF0
 * Callers:
 *     sub_18044B504 @ 0x18044B504 (sub_18044B504.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804404E8 @ 0x1804404E8 (sub_1804404E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180444BF0(_DWORD *lpMem)
{
  bool v2; // zf
  unsigned int v3; // edi

  v2 = lpMem[2]-- == 1;
  v3 = lpMem[2];
  if ( v2 )
  {
    *(_QWORD *)lpMem = off_1805C7CA8;
    sub_1800B14A0((__int64)(lpMem + 24));
    sub_1804404E8((__int64)(lpMem + 14));
    sub_1804404E8((__int64)(lpMem + 4));
    sub_180111ECC(lpMem);
  }
  return v3;
}
