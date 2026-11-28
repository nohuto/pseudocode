/*
 * XREFs of ?MoveItemToDesktop@CGridTelemetryController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18030BA30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGridTelemetryController::MoveItemToDesktop(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem,
        IVirtualDesktopItem *pVirtualDesktopItem)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    ptr->MoveItemToDesktop(ptr, pSwitchItem, pVirtualDesktopItem);
}
