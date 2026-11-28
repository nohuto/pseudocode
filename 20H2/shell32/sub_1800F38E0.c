/*
 * XREFs of sub_1800F38E0 @ 0x1800F38E0
 * Callers:
 *     sub_1800F1838 @ 0x1800F1838 (sub_1800F1838.c)
 *     sub_1801C38B0 @ 0x1801C38B0 (sub_1801C38B0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F39A0 @ 0x1800F39A0 (sub_1800F39A0.c)
 */

__int64 __fastcall sub_1800F38E0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3, int a4)
{
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rsi
  int v10; // ebx

  *a3 = 0LL;
  v8 = (DirectUI::Element *)sub_180099B30(0x110uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_1800F39A0(v8);
    v10 = DirectUI::Element::Initialize(v9, 0, a1, a2);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    DirectUI::Element::SetActive(*a3, 0);
    *((_DWORD *)*a3 + 58) = a4;
    DirectUI::Element::SetLayoutPos(*a3, 0);
  }
  return (unsigned int)v10;
}
