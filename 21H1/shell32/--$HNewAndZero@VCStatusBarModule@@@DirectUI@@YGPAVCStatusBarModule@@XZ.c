/*
 * XREFs of ??$HNewAndZero@VCStatusBarModule@@@DirectUI@@YGPAVCStatusBarModule@@XZ @ 0x698F6283
 * Callers:
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F61EC (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CStatusBarModule>()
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
    *(_DWORD *)v2 = &CStatusBarModule::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CPreviewMetadata::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CPreviewMetadata::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CStatusBarModule::`vftable'{for `IFrameModule'};
  }
  return v2;
}
