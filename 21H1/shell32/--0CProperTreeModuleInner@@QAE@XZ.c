/*
 * XREFs of ??0CProperTreeModuleInner@@QAE@XZ @ 0x698C6524
 * Callers:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698C641A (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 * Callees:
 *     <none>
 */

CProperTreeModuleInner *__thiscall CProperTreeModuleInner::CProperTreeModuleInner(CProperTreeModuleInner *this)
{
  CProperTreeModuleInner *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 37) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  result = this;
  *(_DWORD *)this = &CProperTreeModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CProperTreeModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CProperTreeModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CProperTreeModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CProperTreeModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 38) = &CProperTreeModuleInner::`vftable'{for `IInputObject'};
  return result;
}
