/*
 * XREFs of ??0CSaveControlsModule@@QAE@XZ @ 0x698F5FF7
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F5F46 (--$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 * Callees:
 *     <none>
 */

CSaveControlsModule *__thiscall CSaveControlsModule::CSaveControlsModule(CSaveControlsModule *this)
{
  CSaveControlsModule *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CSaveControlsModule::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CSaveControlsModule::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSaveControlsModule::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSaveControlsModule::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &CSaveControlsModule::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CSaveControlsModule::`vftable'{for `IInputObject'};
  return result;
}
