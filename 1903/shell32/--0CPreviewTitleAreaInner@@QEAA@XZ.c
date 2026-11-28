/*
 * XREFs of ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x1800109F8
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180010914 (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180083458 (--0CElementWithSite@@QEAA@XZ.c)
 */

CPreviewTitleAreaInner *__fastcall CPreviewTitleAreaInner::CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *((_DWORD *)this + 74) = -1;
  *(_QWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  return this;
}
