/*
 * XREFs of sub_180424A60 @ 0x180424A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18042493C @ 0x18042493C (sub_18042493C.c)
 */

__int64 *__fastcall sub_180424A60(__int64 *lpMem, char a2)
{
  sub_18042493C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
