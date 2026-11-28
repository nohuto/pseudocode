/*
 * XREFs of ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1800D0E9C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800D0DBC (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180077710 (--0CElementWithSite@@QEAA@XZ.c)
 */

CProperTreeModuleInner *__fastcall CProperTreeModuleInner::CProperTreeModuleInner(CProperTreeModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CProperTreeModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CProperTreeModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CProperTreeModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CProperTreeModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CProperTreeModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 30) = &CProperTreeModuleInner::`vftable'{for `IInputObject'};
  return this;
}
