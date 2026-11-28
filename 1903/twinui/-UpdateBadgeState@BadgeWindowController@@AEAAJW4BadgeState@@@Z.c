/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180201AD4
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x1801FF33C (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x180200790 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x180201A0C (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FF890 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801FFA90 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 */

__int64 __fastcall BadgeWindowController::UpdateBadgeState(BadgeWindowController *this, BadgeState state)
{
  bool v2; // zf
  IApplicationView *ptr; // rdx
  HRESULT v5; // ebx
  unsigned int v6; // edx
  BadgePosition position; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = state == Expanded;
  ptr = this->m_targetView.ptr_;
  memset(&position, 0, 25);
  position.scaleFactor = 100;
  if ( v2 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(this, ptr, &position);
    if ( v5 < 0 )
    {
      v6 = 769;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, ptr, &position);
    if ( v5 < 0 )
    {
      v6 = 773;
      goto LABEL_4;
    }
  }
  v5 = this->m_badgeWindow.ptr_->SetPosition(this->m_badgeWindow.ptr_, &position);
  if ( v5 < 0 )
  {
    v6 = 775;
    goto LABEL_4;
  }
  return 0LL;
}
