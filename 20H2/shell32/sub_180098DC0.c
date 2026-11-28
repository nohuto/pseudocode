/*
 * XREFs of sub_180098DC0 @ 0x180098DC0
 * Callers:
 *     sub_180097420 @ 0x180097420 (sub_180097420.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_1800F0D20 @ 0x1800F0D20 (sub_1800F0D20.c)
 */

__int64 __fastcall sub_180098DC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)sub_180099B30(16LL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &off_180592768;
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"Sizer",
           0,
           (const struct DirectUI::PropertyInfo *const *)off_1805926F0,
           0xFu);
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
