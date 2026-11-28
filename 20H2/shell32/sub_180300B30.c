/*
 * XREFs of sub_180300B30 @ 0x180300B30
 * Callers:
 *     sub_180319DBC @ 0x180319DBC (sub_180319DBC.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_180300B30(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (DirectUI::Element *)sub_180099B30(0xD8uLL);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::Element::Element(v5);
    *(_QWORD *)v6 = &off_1805A7EF8;
    v7 = DirectUI::Element::Initialize(v6, 0, 0LL, 0LL);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
