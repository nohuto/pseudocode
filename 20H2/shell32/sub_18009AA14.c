/*
 * XREFs of sub_18009AA14 @ 0x18009AA14
 * Callers:
 *     sub_18009BE58 @ 0x18009BE58 (sub_18009BE58.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F0D20 @ 0x1800F0D20 (sub_1800F0D20.c)
 */

__int64 __fastcall sub_18009AA14(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)sub_180099B30(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &off_180593C40;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"TemplateBackground",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_180593CD8,
           1u);
    if ( v8 < 0 )
      sub_1800F0D20(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
