/*
 * XREFs of sub_180107F70 @ 0x180107F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107FAC @ 0x180107FAC (sub_180107FAC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180107F70(LPVOID lpMem, char a2)
{
  sub_180107FAC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
