/*
 * XREFs of sub_1804634E0 @ 0x1804634E0
 * Callers:
 *     sub_180462E7C @ 0x180462E7C (sub_180462E7C.c)
 * Callees:
 *     sub_18011C478 @ 0x18011C478 (sub_18011C478.c)
 *     sub_180301344 @ 0x180301344 (sub_180301344.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_1804634E0(DirectUI::Element *a1)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::Element::Element(a1);
  v2 = sub_18011C478();
  sub_180301344((_DWORD *)a1 + 50, v3, v2 == 0 ? 2 : 0);
  *(_QWORD *)a1 = &off_1805C8BC0;
  return a1;
}
