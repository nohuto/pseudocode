/*
 * XREFs of sub_180328E30 @ 0x180328E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180328CD0 @ 0x180328CD0 (sub_180328CD0.c)
 */

__int64 *__fastcall sub_180328E30(__int64 *lpMem, char a2)
{
  sub_180328CD0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
