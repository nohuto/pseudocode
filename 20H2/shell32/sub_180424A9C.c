/*
 * XREFs of sub_180424A9C @ 0x180424A9C
 * Callers:
 *     sub_180424D60 @ 0x180424D60 (sub_180424D60.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 *     sub_180424D80 @ 0x180424D80 (sub_180424D80.c)
 */

__int64 __fastcall sub_180424A9C(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::HWNDHost **a5)
{
  DirectUI::HWNDHost *v7; // rax
  DirectUI::HWNDHost *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::HWNDHost *)sub_180099B30(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDHost::HWNDHost(v7);
    *((_QWORD *)v8 + 40) = 0LL;
    *(_QWORD *)v8 = &off_1805C73B8;
    v9 = DirectUI::HWNDHost::Initialize(v8, 7u, 3u, a3, a4);
    if ( v9 < 0 )
      sub_180424D80(v8);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
