/*
 * XREFs of ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803F0C6C
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E07AC (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z @ 0x1801002C0 (-OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UEAAJPEAH@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EFD00 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803F0330 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803F09B8 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x180535294 (-DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_SetFocusToFirstItem(CControlPanelCategoryModuleInner *this)
{
  unsigned int v1; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax

  v1 = 0;
  if ( *((_BYTE *)this + 298) )
  {
    v3 = StrToID(L"name");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)DUIFramework_SetFocusByFocusIndicator(this);
  }
  return v1;
}
