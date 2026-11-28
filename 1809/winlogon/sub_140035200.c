/*
 * XREFs of sub_140035200 @ 0x140035200
 * Callers:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_140008F34 @ 0x140008F34 (sub_140008F34.c)
 *     sub_140009B10 @ 0x140009B10 (sub_140009B10.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_140013730 @ 0x140013730 (sub_140013730.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_140015A20 @ 0x140015A20 (sub_140015A20.c)
 *     sub_140015A70 @ 0x140015A70 (sub_140015A70.c)
 *     sub_140015AC0 @ 0x140015AC0 (sub_140015AC0.c)
 *     sub_140015E40 @ 0x140015E40 (sub_140015E40.c)
 *     sub_140015E90 @ 0x140015E90 (sub_140015E90.c)
 *     sub_140015EE0 @ 0x140015EE0 (sub_140015EE0.c)
 *     sub_140015FC0 @ 0x140015FC0 (sub_140015FC0.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_1400701F8 @ 0x1400701F8 (sub_1400701F8.c)
 *     sub_1400706C4 @ 0x1400706C4 (sub_1400706C4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x140036AC0 (ApiSetQueryApiSetPresence.c)
 */

char sub_140035200()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400A9EDC == 1 )
    return 1;
  if ( dword_1400A9EDC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400A9EDC = 2 - (v1 != 0);
  return result;
}
