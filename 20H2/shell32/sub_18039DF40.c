/*
 * XREFs of sub_18039DF40 @ 0x18039DF40
 * Callers:
 *     sub_18039DDEC @ 0x18039DDEC (sub_18039DDEC.c)
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 * Callees:
 *     sub_18039DED8 @ 0x18039DED8 (sub_18039DED8.c)
 */

bool __fastcall sub_18039DF40(char a1)
{
  bool result; // al

  if ( (a1 & 4) != 0 )
    return 1;
  result = 0;
  if ( (a1 & 3) != 0 )
    return sub_18039DED8();
  return result;
}
