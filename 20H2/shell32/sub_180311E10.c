/*
 * XREFs of sub_180311E10 @ 0x180311E10
 * Callers:
 *     sub_180303EA0 @ 0x180303EA0 (sub_180303EA0.c)
 *     sub_18030A758 @ 0x18030A758 (sub_18030A758.c)
 *     sub_18030B1B8 @ 0x18030B1B8 (sub_18030B1B8.c)
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180311E10(__int64 a1)
{
  char v2; // bl
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax

  v2 = 0;
  if ( IsWindowVisible(*(HWND *)(a1 + 24)) )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
    v4 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
