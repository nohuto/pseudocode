/*
 * XREFs of sub_180462F9C @ 0x180462F9C
 * Callers:
 *     sub_180463B00 @ 0x180463B00 (sub_180463B00.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_18046403C @ 0x18046403C (sub_18046403C.c)
 */

__int64 __fastcall sub_180462F9C(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)sub_180099B30(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v6);
    *(_QWORD *)v7 = &off_1805AAC20;
    v8 = sub_18046403C(v7, a1, a2);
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
