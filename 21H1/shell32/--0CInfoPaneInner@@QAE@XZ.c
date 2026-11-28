/*
 * XREFs of ??0CInfoPaneInner@@QAE@XZ @ 0x698F2739
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F2688 (--$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

CInfoPaneInner *__thiscall CInfoPaneInner::CInfoPaneInner(CInfoPaneInner *this)
{
  CInfoPaneInner *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CInfoPaneInner::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  return result;
}
