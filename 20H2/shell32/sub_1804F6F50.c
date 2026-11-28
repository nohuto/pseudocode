/*
 * XREFs of sub_1804F6F50 @ 0x1804F6F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804F6E44 @ 0x1804F6E44 (sub_1804F6E44.c)
 */

__int64 *__fastcall sub_1804F6F50(__int64 *lpMem, char a2)
{
  sub_1804F6E44(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
