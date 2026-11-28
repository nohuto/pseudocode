/*
 * XREFs of sub_18049CDE0 @ 0x18049CDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803DBF78 @ 0x1803DBF78 (sub_1803DBF78.c)
 *     sub_18049F27C @ 0x18049F27C (sub_18049F27C.c)
 */

_QWORD *__fastcall sub_18049CDE0(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805CC430;
  lpMem[1] = off_1805CC410;
  lpMem[2] = off_1805CC4C8;
  sub_18049F27C(lpMem, 0LL, 0LL);
  sub_1803DBF78((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
