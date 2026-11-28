/*
 * XREFs of sub_180462E7C @ 0x180462E7C
 * Callers:
 *     sub_180463AD0 @ 0x180463AD0 (sub_180463AD0.c)
 *     sub_180465668 @ 0x180465668 (sub_180465668.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1804634E0 @ 0x1804634E0 (sub_1804634E0.c)
 */

__int64 __fastcall sub_180462E7C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180099B30(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1804634E0(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
