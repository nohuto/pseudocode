/*
 * XREFs of sub_1803029B0 @ 0x1803029B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18046A368 @ 0x18046A368 (sub_18046A368.c)
 */

DirectUI::Element *__fastcall sub_1803029B0(DirectUI::Element *lpMem, char a2)
{
  LPVOID *v2; // rbx

  v2 = (LPVOID *)((char *)lpMem + 200);
  sub_18046A368((char *)lpMem + 200);
  sub_1800687A0(*v2);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
