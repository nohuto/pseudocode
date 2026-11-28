/*
 * XREFs of ??0CPreviewTitleAreaInner@@QAE@XZ @ 0x698E4C87
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E4BD6 (--$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV0.c)
 * Callees:
 *     <none>
 */

CPreviewTitleAreaInner *__thiscall CPreviewTitleAreaInner::CPreviewTitleAreaInner(CPreviewTitleAreaInner *this)
{
  CPreviewTitleAreaInner *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  result = this;
  *(_DWORD *)this = &CPreviewTitleAreaInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CPreviewTitleAreaInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CPreviewTitleAreaInner::`vftable'{for `IFrameShellViewClient'};
  return result;
}
