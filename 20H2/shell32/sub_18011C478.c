/*
 * XREFs of sub_18011C478 @ 0x18011C478
 * Callers:
 *     sub_180027BD8 @ 0x180027BD8 (sub_180027BD8.c)
 *     sub_180027CC8 @ 0x180027CC8 (sub_180027CC8.c)
 *     sub_180027DC4 @ 0x180027DC4 (sub_180027DC4.c)
 *     sub_18030154C @ 0x18030154C (sub_18030154C.c)
 *     sub_1804634E0 @ 0x1804634E0 (sub_1804634E0.c)
 *     sub_180463550 @ 0x180463550 (sub_180463550.c)
 *     sub_180466FEC @ 0x180466FEC (sub_180466FEC.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180114970 (ApiSetQueryApiSetPresence.c)
 */

char sub_18011C478()
{
  char result; // al

  if ( dword_1806D6630 == 1 )
    return 1;
  if ( dword_1806D6630 == 2 || (int)ApiSetQueryApiSetPresence() < 0 )
    return 0;
  result = 0;
  dword_1806D6630 = 2;
  return result;
}
