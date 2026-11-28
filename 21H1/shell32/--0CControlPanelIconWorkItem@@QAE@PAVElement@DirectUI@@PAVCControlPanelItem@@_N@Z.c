/*
 * XREFs of ??0CControlPanelIconWorkItem@@QAE@PAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF018C
 * Callers:
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF16A9 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPa.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CControlPanelIconWorkItem *__thiscall CControlPanelIconWorkItem::CControlPanelIconWorkItem(
        CControlPanelIconWorkItem *this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        bool a4)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *((_DWORD *)this + 10) = &Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 56) = a4;
  *(_DWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 10) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 11) = a2;
  *((_DWORD *)this + 12) = a3;
  *((_BYTE *)this + 57) = a2 != 0;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 522);
  return this;
}
