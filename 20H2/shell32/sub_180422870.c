/*
 * XREFs of sub_180422870 @ 0x180422870
 * Callers:
 *     sub_180422C00 @ 0x180422C00 (sub_180422C00.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180422A74 @ 0x180422A74 (sub_180422A74.c)
 */

__int64 __fastcall sub_180422870(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180099B30(0x110uLL);
  v8 = v7;
  if ( v7 )
    sub_180422A74(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
