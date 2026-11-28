/*
 * XREFs of ??$HNewAndZero@VCPreviewMetadata@@@DirectUI@@YGPAVCPreviewMetadata@@XZ @ 0x698F2455
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F23BE (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CPreviewMetadata>()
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
    *(_DWORD *)v2 = &CPreviewMetadata::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CPreviewMetadata::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CPreviewMetadata::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CPreviewMetadata::`vftable'{for `IFrameModule'};
  }
  return v2;
}
