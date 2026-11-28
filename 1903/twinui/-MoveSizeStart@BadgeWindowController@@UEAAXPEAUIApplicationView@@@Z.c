/*
 * XREFs of ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180200580
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801FFE24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180201228 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 */

void __fastcall BadgeWindowController::MoveSizeStart(BadgeWindowController *this, IApplicationView *view)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( view )
  {
    if ( BadgeWindowController::IsTargetView(this, view) )
    {
      v3 = this->m_badgeWindow.ptr_->Hide(this->m_badgeWindow.ptr_);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x62u,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v3);
    }
    else if ( BadgeWindowController::ShouldDetachFromTargetView(this) )
    {
      BadgeWindowController::DetachFromTargetView(this);
    }
  }
  this->m_inMoveSizeLoop = 1;
}
