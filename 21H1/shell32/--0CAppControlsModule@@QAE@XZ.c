/*
 * XREFs of ??0CAppControlsModule@@QAE@XZ @ 0x698F16F6
 * Callers:
 *     ??$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F1645 (--$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 * Callees:
 *     <none>
 */

CAppControlsModule *__thiscall CAppControlsModule::CAppControlsModule(CAppControlsModule *this)
{
  CAppControlsModule *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CAppControlsModule::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CAppControlsModule::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CAppControlsModule::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CAppControlsModule::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &CAppControlsModule::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CAppControlsModule::`vftable'{for `IAppControlsModule'};
  return result;
}
