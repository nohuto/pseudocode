/*
 * XREFs of sub_18010B4F0 @ 0x18010B4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18010B4F0(__int64 a1, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted((DirectUI::Element *)a1, a2);
  if ( *(_QWORD *)(a1 + 216) )
  {
    SetRectEmpty((LPRECT)(a1 + 240));
    SetWindowPos(*(HWND *)(a1 + 216), 0LL, 0, 0, 0, 0, 0x16u);
    SetRectEmpty((LPRECT)(a1 + 256));
    ShowWindow(*(HWND *)(a1 + 216), 0);
    SetParent(*(HWND *)(a1 + 216), 0LL);
  }
}
