/*
 * XREFs of sub_18010C5B8 @ 0x18010C5B8
 * Callers:
 *     sub_18010C550 @ 0x18010C550 (sub_18010C550.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18010C5B8(DirectUI::Element *a1, int a2, bool a3)
{
  DirectUI::Element::SetVisible(a1, a3);
  DirectUI::Element::SetEnabled(a1, a3);
  return DirectUI::Element::SetLayoutPos(a1, a2);
}
