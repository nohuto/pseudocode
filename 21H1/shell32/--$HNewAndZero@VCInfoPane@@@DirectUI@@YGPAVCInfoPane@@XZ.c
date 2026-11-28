/*
 * XREFs of ??$HNewAndZero@VCInfoPane@@@DirectUI@@YGPAVCInfoPane@@XZ @ 0x698F2539
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F24A2 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CInfoPane>()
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
    *(_DWORD *)v2 = &CInfoPane::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CInfoPane::`vftable'{for `IFrameModule'};
  }
  return v2;
}
