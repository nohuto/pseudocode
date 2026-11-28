/*
 * XREFs of ??0CSaveControlsModule@@QEAA@XZ @ 0x1800FE2AC
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800FE1CC (--$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180083404 (--0CFrameModule@@QEAA@XZ.c)
 */

CSaveControlsModule *__fastcall CSaveControlsModule::CSaveControlsModule(CSaveControlsModule *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CSaveControlsModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSaveControlsModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSaveControlsModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveControlsModule::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &CSaveControlsModule::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CSaveControlsModule::`vftable'{for `IInputObject'};
  return this;
}
