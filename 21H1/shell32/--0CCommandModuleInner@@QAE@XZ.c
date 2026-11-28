/*
 * XREFs of ??0CCommandModuleInner@@QAE@XZ @ 0x698DCB3C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DCA8B (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 * Callees:
 *     <none>
 */

CCommandModuleInner *__thiscall CCommandModuleInner::CCommandModuleInner(CCommandModuleInner *this)
{
  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  return this;
}
