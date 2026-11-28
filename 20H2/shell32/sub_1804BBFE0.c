/*
 * XREFs of sub_1804BBFE0 @ 0x1804BBFE0
 * Callers:
 *     SHELL32_188 @ 0x1800BFD20 (SHELL32_188.c)
 *     sub_1800BFD34 @ 0x1800BFD34 (sub_1800BFD34.c)
 * Callees:
 *     sub_1804BA06C @ 0x1804BA06C (sub_1804BA06C.c)
 */

void sub_1804BBFE0()
{
  if ( idInst )
  {
    sub_1804BA06C();
    DdeNameService(idInst, qword_1806D7468, 0LL, 2u);
    if ( hsz )
      DdeFreeStringHandle(idInst, hsz);
    if ( hsz1 )
      DdeFreeStringHandle(idInst, hsz1);
    if ( qword_1806D7460 )
      DdeFreeStringHandle(idInst, qword_1806D7460);
    if ( qword_1806D7458 )
      DdeFreeStringHandle(idInst, qword_1806D7458);
    if ( qword_1806D7470 )
      DdeFreeStringHandle(idInst, qword_1806D7470);
    if ( qword_1806D7468 )
      DdeFreeStringHandle(idInst, qword_1806D7468);
    DdeUninitialize(idInst);
    idInst = 0;
  }
  if ( word_1806D7440 )
    word_1806D7440 = GlobalDeleteAtom(word_1806D7440);
  dword_1806D743C = 0;
}
