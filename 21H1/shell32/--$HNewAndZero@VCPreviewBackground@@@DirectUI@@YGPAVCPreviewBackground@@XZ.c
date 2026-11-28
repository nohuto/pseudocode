/*
 * XREFs of ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YGPAVCPreviewBackground@@XZ @ 0x698EF661
 * Callers:
 *     ?Create@CPreviewBackground@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EF59C (-Create@CPreviewBackground@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CPreviewBackground>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 144;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_DWORD *)v2 = &CPreviewBackground::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CPreviewBackground::`vftable';
  }
  return v2;
}
