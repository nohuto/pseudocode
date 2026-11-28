/*
 * XREFs of sub_180340CF0 @ 0x180340CF0
 * Callers:
 *     sub_180133090 @ 0x180133090 (sub_180133090.c)
 *     sub_1801330A0 @ 0x1801330A0 (sub_1801330A0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180340ADC @ 0x180340ADC (sub_180340ADC.c)
 */

LPVOID __fastcall sub_180340CF0(LPVOID lpMem, char a2)
{
  sub_180340ADC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
