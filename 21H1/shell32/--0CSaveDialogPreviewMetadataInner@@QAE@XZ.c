/*
 * XREFs of ??0CSaveDialogPreviewMetadataInner@@QAE@XZ @ 0x698E2279
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E21C8 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@.c)
 * Callees:
 *     ??0CPreviewMetadataInner@@QAE@XZ @ 0x698E265E (--0CPreviewMetadataInner@@QAE@XZ.c)
 */

CSaveDialogPreviewMetadataInner *__thiscall CSaveDialogPreviewMetadataInner::CSaveDialogPreviewMetadataInner(
        CSaveDialogPreviewMetadataInner *this)
{
  CSaveDialogPreviewMetadataInner *result; // eax

  CPreviewMetadataInner::CPreviewMetadataInner(this);
  *(_DWORD *)this = &CSaveDialogPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSaveDialogPreviewMetadataInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 59) = &CSaveDialogPreviewMetadataInner::`vftable';
  *((_DWORD *)this + 62) = -2147467259;
  return result;
}
