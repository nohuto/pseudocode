/*
 * XREFs of sub_1803171B0 @ 0x1803171B0
 * Callers:
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1803171B0(__int64 a1)
{
  unsigned int v1; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 65) )
  {
    if ( IsWindowVisible(*(HWND *)(a1 + 24)) )
    {
      Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
      v4 = DirectUI::Element::GetParent(Parent);
      v5 = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(v5);
      if ( DirectUI::Element::GetLayoutPos(v6) != -3 )
      {
        if ( SetLayeredWindowAttributes(*(HWND *)(a1 + 24), 0, 0, 1u) )
          *(_BYTE *)(a1 + 65) = 1;
        else
          return (unsigned int)sub_180036360();
      }
    }
  }
  return v1;
}
