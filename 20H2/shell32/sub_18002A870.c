/*
 * XREFs of sub_18002A870 @ 0x18002A870
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002A95C @ 0x18002A95C (sub_18002A95C.c)
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     sub_180408F58 @ 0x180408F58 (sub_180408F58.c)
 *     sub_18050E548 @ 0x18050E548 (sub_18050E548.c)
 */

void __fastcall sub_18002A870(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( *(_QWORD *)(a1 + 224) )
  {
    if ( (wchar_t **)a2 == &off_1805A0068 && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_18002A95C(a1, a5);
    }
    else if ( !(unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::MouseFocusedProp) || *(_DWORD *)(a1 + 216) )
    {
      if ( (unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::DirectionProp)
        || (unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::ContentAlignProp) )
      {
        sub_18050E548(*(_QWORD *)(a1 + 224), a1);
      }
      else if ( (unsigned __int8)sub_1800D7738(a2, a3, DirectUI::Element::FontStyleProp) )
      {
        sub_180408F58(*(_QWORD *)(a1 + 224), a1);
      }
    }
    else
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      InvalidateGadget(DisplayNode);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
