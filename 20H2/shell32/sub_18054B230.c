/*
 * XREFs of sub_18054B230 @ 0x18054B230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18054B0A8 @ 0x18054B0A8 (sub_18054B0A8.c)
 */

_QWORD *__fastcall sub_18054B230(_QWORD *lpMem, char a2)
{
  sub_18054B0A8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
