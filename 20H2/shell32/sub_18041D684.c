/*
 * XREFs of sub_18041D684 @ 0x18041D684
 * Callers:
 *     sub_18041D9B0 @ 0x18041D9B0 (sub_18041D9B0.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18041D684(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Button **a4)
{
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Button *)sub_180099B30(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button(v7);
    *(_QWORD *)v8 = &off_1805C5FF8;
    *((_QWORD *)v8 + 26) = 0LL;
    v9 = DirectUI::Button::Initialize(v8, 3u, a2, a3);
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
