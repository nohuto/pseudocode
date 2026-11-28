/*
 * XREFs of ??$HNewAndZero@VCAppControlsModuleInner@@@DirectUI@@YGPAVCAppControlsModuleInner@@XZ @ 0x698EE595
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EE474 (-Create@CAppControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CAppControlsModuleInner>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 148;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_DWORD *)v2 = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  }
  return v2;
}
