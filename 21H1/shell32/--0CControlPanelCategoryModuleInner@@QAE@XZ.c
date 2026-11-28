/*
 * XREFs of ??0CControlPanelCategoryModuleInner@@QAE@XZ @ 0x698EC419
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698EC368 (--$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI.c)
 * Callees:
 *     ??0CControlPanelPage@@QAE@XZ @ 0x698EC53D (--0CControlPanelPage@@QAE@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CControlPanelCategoryModuleInner *__thiscall CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  CControlPanelCategoryModuleInner *result; // eax
  struct IUnknown **v3; // [esp+0h] [ebp-20h]
  struct IUnknown *v4; // [esp+4h] [ebp-1Ch]

  CControlPanelPage::CControlPanelPage(this);
  *((_DWORD *)this + 42) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 41) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_DWORD *)this + 42) = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 67) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 55) = -1;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_BYTE *)this + 216) = 1;
  *((_DWORD *)this + 56) = 0;
  ATL::AtlComPtrAssign(v3, v4);
  *((_WORD *)this + 118) = 0;
  result = this;
  *((_DWORD *)this + 60) = 0;
  *((_BYTE *)this + 244) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_WORD *)this + 128) = 0;
  return result;
}
