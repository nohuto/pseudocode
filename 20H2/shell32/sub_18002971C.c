/*
 * XREFs of sub_18002971C @ 0x18002971C
 * Callers:
 *     sub_1800297B0 @ 0x1800297B0 (sub_1800297B0.c)
 * Callees:
 *     sub_180027DC4 @ 0x180027DC4 (sub_180027DC4.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18002971C(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180099B30(336LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
    sub_180027DC4(v7);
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
