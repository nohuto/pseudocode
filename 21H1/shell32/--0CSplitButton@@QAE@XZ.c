/*
 * XREFs of ??0CSplitButton@@QAE@XZ @ 0x698C64CB
 * Callers:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698C62D6 (--$CreateAndInit@VCSplitButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

CSplitButton *__thiscall CSplitButton::CSplitButton(CSplitButton *this)
{
  CSplitButton *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 36) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  result = this;
  *(_DWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  return result;
}
