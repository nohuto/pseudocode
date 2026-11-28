/*
 * XREFs of sub_18055E89C @ 0x18055E89C
 * Callers:
 *     sub_18055E9E0 @ 0x18055E9E0 (sub_18055E9E0.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18055E89C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180099B30(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180099A4C(v7);
    *(_QWORD *)v8 = &off_1805D26D8;
    *((_QWORD *)v8 + 25) = off_1805D2698;
    *((_QWORD *)v8 + 26) = off_1805D26B0;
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
