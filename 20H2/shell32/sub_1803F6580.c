/*
 * XREFs of sub_1803F6580 @ 0x1803F6580
 * Callers:
 *     sub_1801365D0 @ 0x1801365D0 (sub_1801365D0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F46A4 @ 0x1803F46A4 (sub_1803F46A4.c)
 */

__int64 *__fastcall sub_1803F6580(__int64 *lpMem, char a2)
{
  sub_18001DEC0(lpMem + 18);
  *((_DWORD *)lpMem + 35) = -1073741823;
  sub_1803F46A4((__int64)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
