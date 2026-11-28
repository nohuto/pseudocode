/*
 * XREFs of ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18023E0F4
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x18023BDBC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18023E450 (-WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18023E1B8 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::UpdateBadgePositionAndShowCollapsed(BadgeWindowController *this)
{
  char v2; // di
  HRESULT updated; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 1;
  updated = BadgeWindowController::UpdateBadgeState(this, Collapsed);
  v4 = updated;
  if ( updated >= 0 )
  {
    updated = this->m_badgeWindow.ptr_->Show(this->m_badgeWindow.ptr_);
    v4 = updated;
    if ( updated >= 0 )
    {
      v2 = 0;
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 757;
  }
  else
  {
    v5 = 756;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    updated);
LABEL_7:
  if ( v2 )
  {
    v6 = this->m_badgeWindow.ptr_->Hide(this->m_badgeWindow.ptr_);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2F2u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v6);
  }
  return v4;
}
