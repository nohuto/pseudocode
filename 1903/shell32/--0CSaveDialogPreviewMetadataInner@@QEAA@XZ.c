/*
 * XREFs of ??0CSaveDialogPreviewMetadataInner@@QEAA@XZ @ 0x1800E51B4
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800E50D0 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@.c)
 * Callees:
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x1800B0284 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 */

CSaveDialogPreviewMetadataInner *__fastcall CSaveDialogPreviewMetadataInner::CSaveDialogPreviewMetadataInner(
        CSaveDialogPreviewMetadataInner *this)
{
  CPreviewMetadataInner::CPreviewMetadataInner(this);
  *((_DWORD *)this + 99) = -2147467259;
  *(_QWORD *)this = &CSaveDialogPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSaveDialogPreviewMetadataInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CSaveDialogPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 47) = &CSaveDialogPreviewMetadataInner::`vftable';
  return this;
}
