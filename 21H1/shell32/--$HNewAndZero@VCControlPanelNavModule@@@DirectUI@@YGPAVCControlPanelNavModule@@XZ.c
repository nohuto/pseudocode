/*
 * XREFs of ??$HNewAndZero@VCControlPanelNavModule@@@DirectUI@@YGPAVCControlPanelNavModule@@XZ @ 0x69A24159
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69A24005 (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CControlPanelNavModule>()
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
    *(_DWORD *)v2 = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  }
  return v2;
}
