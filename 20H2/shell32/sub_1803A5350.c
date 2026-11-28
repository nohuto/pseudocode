/*
 * XREFs of sub_1803A5350 @ 0x1803A5350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180357890 @ 0x180357890 (sub_180357890.c)
 *     sub_1803A84C0 @ 0x1803A84C0 (sub_1803A84C0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803A5350(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805BF940;
  lpMem[1] = off_1805BFA58;
  lpMem[2] = off_1805BFA20;
  lpMem[3] = off_1805BF9D8;
  sub_1803A84C0(lpMem, 0LL, 0LL);
  sub_180357890((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
