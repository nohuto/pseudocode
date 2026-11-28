/*
 * XREFs of ??0CControlPanelDataWorkItem@@QAE@XZ @ 0x698AFA3A
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698C5329 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CControlPanelDataWorkItem *__thiscall CControlPanelDataWorkItem::CControlPanelDataWorkItem(
        CControlPanelDataWorkItem *this)
{
  CFrameWorkItem::CFrameWorkItem(this);
  *(_DWORD *)this = &CControlPanelDataWorkItem::`vftable';
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 0;
  *((_BYTE *)this + 54) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  return this;
}
