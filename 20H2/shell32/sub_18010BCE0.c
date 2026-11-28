/*
 * XREFs of sub_18010BCE0 @ 0x18010BCE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 */

char __fastcall sub_18010BCE0(
        __int64 a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        int a4,
        int a5,
        DirectUI::Value *a6)
{
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Button *v11; // rbx
  bool Bool; // al

  LOBYTE(Descendent) = a3;
  if ( *(_DWORD *)(a1 + 8) )
  {
    LOBYTE(Descendent) = sub_1800D7738(a3, a4, DirectUI::Button::PressedProp);
    if ( (_BYTE)Descendent )
    {
      v9 = StrToID(L"ActionButton");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v9);
      if ( a2 == Descendent )
      {
        v10 = StrToID(L"SplitMenuButton");
        v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 224), v10);
        Bool = DirectUI::Value::GetBool(a6);
        LOBYTE(Descendent) = DirectUI::Button::SetPressed(v11, Bool);
      }
    }
  }
  return (char)Descendent;
}
