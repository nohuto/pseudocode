/*
 * XREFs of ??0CXElementModuleInner@@QAE@XZ @ 0x69A241FB
 * Callers:
 *     ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69A240A2 (--$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 * Callees:
 *     <none>
 */

CXElementModuleInner *__thiscall CXElementModuleInner::CXElementModuleInner(CXElementModuleInner *this)
{
  CXElementModuleInner *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 41) = 0;
  result = this;
  *((_DWORD *)this + 42) = 0;
  *(_DWORD *)this = &CXElementModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CXElementModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CXElementModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CXElementModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CXElementModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_DWORD *)this + 38) = &CXElementModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 39) = &CXElementModuleInner::`vftable'{for `IInputObject'};
  return result;
}
