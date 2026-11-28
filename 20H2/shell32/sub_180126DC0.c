/*
 * XREFs of sub_180126DC0 @ 0x180126DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_180126DC0(void **lpMem, char a2)
{
  sub_18009EEF0(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
