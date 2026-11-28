/*
 * XREFs of ??$HNewAndZero@VCXElementModule@@@DirectUI@@YGPAVCXElementModule@@XZ @ 0x69BF1AB2
 * Callers:
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69BF199C (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CXElementModule>()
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
    *(_DWORD *)v2 = &CXElementModule::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CXElementModule::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CXElementModule::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CXElementModule::`vftable'{for `IFrameModule'};
  }
  return v2;
}
