/*
 * XREFs of sub_1801011C0 @ 0x1801011C0
 * Callers:
 *     sub_180107460 @ 0x180107460 (sub_180107460.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180101274 @ 0x180101274 (sub_180101274.c)
 */

__int64 __fastcall sub_1801011C0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::AccessibleButton *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)sub_180099B30(0x188uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180101274(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    v8 = DirectUI::Element::SetActive(*a3, 3);
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::SetAccRole(*a3, 30);
  }
  return (unsigned int)v8;
}
