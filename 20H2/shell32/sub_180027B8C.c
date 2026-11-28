/*
 * XREFs of sub_180027B8C @ 0x180027B8C
 * Callers:
 *     sub_180027A80 @ 0x180027A80 (sub_180027A80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180027B8C(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 264), a2);
  return DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 264), a2);
}
