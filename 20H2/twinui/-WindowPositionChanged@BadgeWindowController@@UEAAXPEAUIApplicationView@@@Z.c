/*
 * XREFs of ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E5230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E3A24 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x1801E4EAC (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 */

void __fastcall BadgeWindowController::WindowPositionChanged(BadgeWindowController *this, struct IUnknown *a2)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 48) && BadgeWindowController::IsTargetView((struct IUnknown **)this, a2) )
  {
    updated = BadgeWindowController::UpdateBadgePositionAndShowCollapsed(this);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)updated);
  }
}
