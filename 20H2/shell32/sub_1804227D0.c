/*
 * XREFs of sub_1804227D0 @ 0x1804227D0
 * Callers:
 *     sub_180422BE0 @ 0x180422BE0 (sub_180422BE0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1804229F0 @ 0x1804229F0 (sub_1804229F0.c)
 */

__int64 __fastcall sub_1804227D0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)sub_180099B30(0x128uLL);
  v8 = v7;
  if ( v7 )
    sub_1804229F0(v7);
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
