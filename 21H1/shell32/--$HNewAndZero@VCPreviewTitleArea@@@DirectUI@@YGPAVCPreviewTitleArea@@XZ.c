/*
 * XREFs of ??$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YGPAVCPreviewTitleArea@@XZ @ 0x698F6367
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F62D0 (--$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CPreviewTitleArea>()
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
    *(_DWORD *)v2 = &CPreviewTitleArea::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CPreviewMetadata::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CPreviewMetadata::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CPreviewTitleArea::`vftable'{for `IFrameModule'};
  }
  return v2;
}
