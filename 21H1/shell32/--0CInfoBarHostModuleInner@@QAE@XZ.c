/*
 * XREFs of ??0CInfoBarHostModuleInner@@QAE@XZ @ 0x698ED5AD
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ED4FC (--$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 * Callees:
 *     <none>
 */

CInfoBarHostModuleInner *__thiscall CInfoBarHostModuleInner::CInfoBarHostModuleInner(CInfoBarHostModuleInner *this)
{
  CInfoBarHostModuleInner *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CInfoBarHostModuleInner::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CInfoBarHostModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CInfoBarHostModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_DWORD *)this + 37) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 38) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  return result;
}
