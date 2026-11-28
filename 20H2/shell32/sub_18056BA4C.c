/*
 * XREFs of sub_18056BA4C @ 0x18056BA4C
 * Callers:
 *     sub_18000FF00 @ 0x18000FF00 (sub_18000FF00.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 */

bool __fastcall sub_18056BA4C(unsigned __int16 *Src, unsigned __int16 *Buf2, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && sub_180055870(Src, Buf2, 0) )
    return 1;
  if ( (a3 & 2) != 0 )
    return sub_180055870(Buf2, Src, 0) != 0LL;
  return v3;
}
