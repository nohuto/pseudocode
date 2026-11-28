/*
 * XREFs of sub_18038FD44 @ 0x18038FD44
 * Callers:
 *     sub_18039443C @ 0x18039443C (sub_18039443C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18038FD44(__int64 *lpMem)
{
  unsigned __int64 i; // rdi

  sub_180071A98(lpMem + 1);
  sub_1800444F8(lpMem + 2);
  sub_1800444F8(lpMem + 3);
  for ( i = 0LL; i < lpMem[5]; ++i )
    sub_1800C2228(*(void **)(lpMem[4] + 8 * i));
  sub_1800B5D8C((__int64)(lpMem + 4));
  sub_1800B5D8C((__int64)(lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
