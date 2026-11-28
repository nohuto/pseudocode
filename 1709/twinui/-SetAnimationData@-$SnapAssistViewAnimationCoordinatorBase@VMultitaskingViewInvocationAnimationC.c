/*
 * XREFs of ?SetAnimationData@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x1802F9740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180307EC0 (-SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PE.c)
 */

void __fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::SetAnimationData(
        SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator> *this,
        ISwitchThumbnailFactory *factory,
        IAnimatableMultitaskingViewFrame *frame,
        IDCompThumbnail *animationParent)
{
  HRESULT v6; // eax
  tagRECT framePosition; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  MultitaskingViewAnimationCoordinatorBase::SetAnimationData(this, factory, frame, animationParent);
  v6 = frame->GetPosition(frame, &framePosition);
  if ( v6 >= 0 )
    this->m_frameMonitor = MonitorFromRect(&framePosition, 0);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xDu,
      "shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
      v6);
}
