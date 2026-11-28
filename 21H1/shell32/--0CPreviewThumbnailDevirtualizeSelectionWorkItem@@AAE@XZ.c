/*
 * XREFs of ??0CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAE@XZ @ 0x69BE93DD
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BE94D6 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CPreviewThumbnailDevirtualizeSelectionWorkItem *__thiscall CPreviewThumbnailDevirtualizeSelectionWorkItem::CPreviewThumbnailDevirtualizeSelectionWorkItem(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem *result; // eax

  CFrameWorkItem::CFrameWorkItem(this);
  *(_DWORD *)this = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `CFrameWorkItem'};
  result = this;
  *((_DWORD *)this + 10) = &CPreviewThumbnailDevirtualizeSelectionWorkItem::`vftable'{for `IObjectWithUIThreadState'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 20) = 1;
  return result;
}
