/*
 * XREFs of sub_18049CCB0 @ 0x18049CCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18049C7DC @ 0x18049C7DC (sub_18049C7DC.c)
 */

__int64 *__fastcall sub_18049CCB0(__int64 *lpMem, char a2)
{
  sub_18049C7DC(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
