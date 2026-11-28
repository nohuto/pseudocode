/*
 * XREFs of sub_180099770 @ 0x180099770
 * Callers:
 *     sub_1800C7230 @ 0x1800C7230 (sub_1800C7230.c)
 * Callees:
 *     sub_180099810 @ 0x180099810 (sub_180099810.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_180099770(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  __int64 v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = sub_180099B30(2944LL);
  v7 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    sub_180099810(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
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
    return (unsigned int)DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v8;
}
