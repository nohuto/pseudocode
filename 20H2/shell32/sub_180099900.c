/*
 * XREFs of sub_180099900 @ 0x180099900
 * Callers:
 *     sub_1800C65A0 @ 0x1800C65A0 (sub_1800C65A0.c)
 * Callees:
 *     sub_180099998 @ 0x180099998 (sub_180099998.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_180099900(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180099B30(264LL);
  v8 = (DirectUI::Element *)v7;
  if ( v7 )
    sub_180099998(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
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
