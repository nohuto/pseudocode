/*
 * XREFs of sub_18030D6C8 @ 0x18030D6C8
 * Callers:
 *     sub_18030D674 @ 0x18030D674 (sub_18030D674.c)
 * Callees:
 *     sub_18030D75C @ 0x18030D75C (sub_18030D75C.c)
 *     sub_18030DDF0 @ 0x18030DDF0 (sub_18030DDF0.c)
 */

__int64 __fastcall sub_18030D6C8(__int64 a1, __int64 a2, unsigned int a3)
{
  int cy; // edi
  __int64 Width; // rbx

  cy = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  Width = (unsigned int)DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 8));
  sub_18030D75C(a1, a2, a3, Width, cy);
  return sub_18030DDF0(a1, a2, a3, Width, cy);
}
