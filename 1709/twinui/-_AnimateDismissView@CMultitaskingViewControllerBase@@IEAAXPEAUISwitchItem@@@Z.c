/*
 * XREFs of ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1802FCEF8
 * Callers:
 *     ?InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1802F6370 (-InvokeVirtualDesktopItem@AllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x1802F6A10 (-OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x1802F90E0 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 *     ?OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x1802F9120 (-OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 * Callees:
 *     ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800DC2A8 (--1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewControllerBase::_AnimateDismissView(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pItemSwitchedTo)
{
  ISwitchItem *ptr; // rcx
  CMultitaskingViewControllerBase::BatchDismissView batchDismiss; // [rsp+30h] [rbp+8h] BYREF

  batchDismiss._pController = this;
  _InterlockedIncrement((volatile signed __int32 *)&this->_cBatchDismiss);
  if ( pItemSwitchedTo )
    pItemSwitchedTo->AddRef(pItemSwitchedTo);
  *(_WORD *)&this->_pendingDismiss.dismiss = 257;
  ptr = this->_pendingDismiss.spItemSwitchedTo.ptr_;
  this->_pendingDismiss.spItemSwitchedTo.ptr_ = pItemSwitchedTo;
  if ( ptr )
    ptr->Release(ptr);
  CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(&batchDismiss);
}
