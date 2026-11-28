/*
 * XREFs of ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1800F3044
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800F33D8 (-Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800D3BE0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall ColumnBalancingLayout::Create(struct DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  struct DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &ColumnBalancingLayout::`vftable';
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
