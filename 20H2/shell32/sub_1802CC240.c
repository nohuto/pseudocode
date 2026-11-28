/*
 * XREFs of sub_1802CC240 @ 0x1802CC240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_DWORD *__fastcall sub_1802CC240(_DWORD *lpMem, char a2)
{
  sub_1800B14A0((__int64)(lpMem + 6));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
