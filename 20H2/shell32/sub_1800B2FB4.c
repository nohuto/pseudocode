/*
 * XREFs of sub_1800B2FB4 @ 0x1800B2FB4
 * Callers:
 *     sub_1800B2AA0 @ 0x1800B2AA0 (sub_1800B2AA0.c)
 *     sub_1800B2D20 @ 0x1800B2D20 (sub_1800B2D20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B2FB4(
        struct DirectUI::Element *a1,
        int a2,
        int a3,
        struct DirectUI::Element *a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  bool v9; // al

  DirectUI::Layout::UpdateLayoutRect(a1, a2, a3, a4, a5, a6, a7, a8);
  v9 = 0;
  if ( a7 )
    v9 = a8 != 0;
  return DirectUI::Element::SetVisible(a4, v9);
}
