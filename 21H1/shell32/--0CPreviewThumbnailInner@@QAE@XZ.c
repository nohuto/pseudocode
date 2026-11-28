/*
 * XREFs of ??0CPreviewThumbnailInner@@QAE@XZ @ 0x698E2A67
 * Callers:
 *     ?Create@CPreviewThumbnailInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E27B4 (-Create@CPreviewThumbnailInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

CPreviewThumbnailInner *__thiscall CPreviewThumbnailInner::CPreviewThumbnailInner(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CPreviewThumbnailInner::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CPreviewThumbnailInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewThumbnailInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewThumbnailInner::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 37) = &CPreviewThumbnailInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CPreviewThumbnailInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 39) = &CPreviewThumbnailInner::`vftable'{for `IFileDialogEvents'};
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 53) = -2147467259;
  return result;
}
