/*
 * XREFs of sub_180336BF0 @ 0x180336BF0
 * Callers:
 *     sub_180132FB0 @ 0x180132FB0 (sub_180132FB0.c)
 * Callees:
 *     sub_18002C780 @ 0x18002C780 (sub_18002C780.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180336BF0(LPVOID lpMem, char a2)
{
  sub_1800B14A0((__int64)lpMem + 328);
  sub_18002C780((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
