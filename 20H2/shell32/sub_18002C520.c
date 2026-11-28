/*
 * XREFs of sub_18002C520 @ 0x18002C520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_18002C520(DirectUI::Element *lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805A0278;
  sub_180071A98((char *)lpMem + 200);
  sub_1800444F8((char *)lpMem + 208);
  sub_1800444F8((char *)lpMem + 216);
  DirectUI::Element::~Element(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
