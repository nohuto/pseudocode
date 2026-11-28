/*
 * XREFs of sub_1802A8070 @ 0x1802A8070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1802A8070(__int64 *lpMem, char a2)
{
  sub_18001DEC0(lpMem + 3);
  sub_18001DEC0(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
