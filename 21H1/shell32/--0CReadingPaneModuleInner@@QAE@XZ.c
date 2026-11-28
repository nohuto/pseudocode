/*
 * XREFs of ??0CReadingPaneModuleInner@@QAE@XZ @ 0x698ECB7C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ECACB (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 * Callees:
 *     <none>
 */

CReadingPaneModuleInner *__thiscall CReadingPaneModuleInner::CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleInner *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 37) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 39) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 52) = 0;
  return result;
}
