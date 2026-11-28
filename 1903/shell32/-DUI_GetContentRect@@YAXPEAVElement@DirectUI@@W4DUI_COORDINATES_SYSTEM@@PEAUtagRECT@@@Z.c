/*
 * XREFs of ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180534664
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1803E7394 (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1805346D0 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180534CC0 (-DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall DUI_GetContentRect(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  const struct tagSIZE *Extent; // rax
  __int64 v6; // rdx
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v7);
  SetRect(a3, 0, 0, Extent->cx, Extent->cy);
  DUI_ReduceElementBounds(a1, v6, a3);
  CValuePtr::Release(&v7);
}
