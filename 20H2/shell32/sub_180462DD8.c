/*
 * XREFs of sub_180462DD8 @ 0x180462DD8
 * Callers:
 *     sub_180463AC0 @ 0x180463AC0 (sub_180463AC0.c)
 *     sub_180465580 @ 0x180465580 (sub_180465580.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_180462DD8(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Button **a4)
{
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Button *)sub_180099B30(0xD0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button(v7);
    *(_QWORD *)v8 = &off_1805AA7B0;
    v9 = DirectUI::Button::Initialize(v8, 0, a2, a3);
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
