/*
 * XREFs of sub_180463038 @ 0x180463038
 * Callers:
 *     sub_180463B20 @ 0x180463B20 (sub_180463B20.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_180463038(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::AccessibleButton **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::AccessibleButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)sub_180099B30(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v6);
    *(_QWORD *)v7 = &off_1805C8D28;
    *((_QWORD *)v7 + 27) = 0LL;
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
