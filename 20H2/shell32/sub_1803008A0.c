/*
 * XREFs of sub_1803008A0 @ 0x1803008A0
 * Callers:
 *     sub_180319CD4 @ 0x180319CD4 (sub_180319CD4.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_1803008A0(__int64 a1, __int64 a2, DirectUI::AccessibleButton **a3)
{
  DirectUI::AccessibleButton *v4; // rax
  DirectUI::AccessibleButton *v5; // rbx
  int v6; // edi

  *a3 = 0LL;
  v4 = (DirectUI::AccessibleButton *)sub_180099B30(0xF8uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v4);
    *(_QWORD *)v5 = &off_1805BA380;
    *((_QWORD *)v5 + 27) = 0LL;
    *((_QWORD *)v5 + 28) = 0LL;
    v6 = DirectUI::AccessibleButton::Initialize(v5, 0LL, 0LL);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v5, 0);
    else
      *a3 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
