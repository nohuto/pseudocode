/*
 * XREFs of sub_180108260 @ 0x180108260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::Element *__fastcall sub_180108260(DirectUI::Element *lpMem, char a2)
{
  void *v4; // rcx

  *(_QWORD *)lpMem = &off_1805A5370;
  *((_QWORD *)lpMem + 25) = off_1805A5340;
  v4 = (void *)*((_QWORD *)lpMem + 30);
  if ( v4 )
    CloseThemeData(v4);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
