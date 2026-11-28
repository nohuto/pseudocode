/*
 * XREFs of ??$HNewAndZero@VCSaveDialogPreviewMetadata@@@DirectUI@@YGPAVCSaveDialogPreviewMetadata@@XZ @ 0x698F644B
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F63B4 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPA.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CSaveDialogPreviewMetadata>()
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
    *(_DWORD *)v2 = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v2 + 33) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_DWORD *)v2 + 34) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_DWORD *)v2 + 36) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  }
  return v2;
}
