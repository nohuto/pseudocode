/*
 * XREFs of ??0ViewControl@@QAE@XZ @ 0x698C3515
 * Callers:
 *     ??$CreateAndInit@VViewControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F4A50 (--$CreateAndInit@VViewControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

ViewControl *__thiscall ViewControl::ViewControl(ViewControl *this)
{
  ViewControl *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 37) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  result = this;
  *(_DWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &ViewControl::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &ViewControl::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 37) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  return result;
}
