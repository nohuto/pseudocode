/*
 * XREFs of ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180201D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802004C0 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x180201A0C (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 */

void __fastcall BadgeWindowController::WindowPositionChanged(BadgeWindowController *this, IApplicationView *view)
{
  HRESULT updated; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_inMoveSizeLoop && BadgeWindowController::IsTargetView(this, view) )
  {
    updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x7Du,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        updated);
  }
}
