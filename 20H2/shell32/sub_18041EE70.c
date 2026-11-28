/*
 * XREFs of sub_18041EE70 @ 0x18041EE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18041ED20 @ 0x18041ED20 (sub_18041ED20.c)
 */

__int64 *__fastcall sub_18041EE70(__int64 *lpMem, char a2)
{
  sub_18041ED20(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
