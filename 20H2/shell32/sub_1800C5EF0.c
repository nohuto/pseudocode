/*
 * XREFs of sub_1800C5EF0 @ 0x1800C5EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BC800 @ 0x1800BC800 (sub_1800BC800.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1800C5EF0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[2];
  if ( v4 )
  {
    lpMem[2] = 0LL;
    sub_1800BC800(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
