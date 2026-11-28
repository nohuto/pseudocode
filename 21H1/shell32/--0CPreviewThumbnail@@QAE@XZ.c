/*
 * XREFs of ??0CPreviewThumbnail@@QAE@XZ @ 0x698EC92E
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698EC87D (--$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

CPreviewThumbnail *__thiscall CPreviewThumbnail::CPreviewThumbnail(CPreviewThumbnail *this)
{
  CPreviewThumbnail *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CPreviewThumbnail::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CReadingPaneModule::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CReadingPaneModule::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewThumbnail::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &CPreviewThumbnail::`vftable';
  return result;
}
