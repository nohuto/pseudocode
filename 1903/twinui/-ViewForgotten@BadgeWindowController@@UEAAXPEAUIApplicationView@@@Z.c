/*
 * XREFs of ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801FFE24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall BadgeWindowController::ViewForgotten(BadgeWindowController *this, IApplicationView *view)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IBadgeWindowPositionCache *))this->m_positionCache.ptr_->ViewDestroyed)(this->m_positionCache.ptr_);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA6u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v4);
  if ( BadgeWindowController::IsTargetView(this, view) )
  {
    v5 = BadgeWindowController::DetachFromTargetView(this);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xAAu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v5);
  }
}
