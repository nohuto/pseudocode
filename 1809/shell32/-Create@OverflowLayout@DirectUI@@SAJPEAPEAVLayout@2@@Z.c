/*
 * XREFs of ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x180077554
 * Callers:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180004C68 (-_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800D0F0C (-Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::OverflowLayout::Create(struct DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *(_QWORD *)v4 = &DirectUI::OverflowLayout::`vftable';
    DirectUI::Layout::Initialize(v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
