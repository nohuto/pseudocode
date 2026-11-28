/*
 * XREFs of ?SwitchItemDragStarted@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18030BA90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGridTelemetryController::SwitchItemDragStarted(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    ptr->SwitchItemDragStarted(ptr, pSwitchItem);
}
