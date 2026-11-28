/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180073E30
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180073E90 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_147d569164abea138b324eed304686dc_::operator() @ 0x18043A1F4 (_lambda_147d569164abea138b324eed304686dc_--operator().c)
 *     ?OnChannelSever@TabletModeController@@UEAAXXZ @ 0x18043ABB0 (-OnChannelSever@TabletModeController@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::SetWindowManagement(TabletModeController *this, const _TABLETMODESTATE mode)
{
  BOOL v3; // edi
  HRESULT v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = mode != TABLETMODESTATE_TABLETMODE;
  v4 = this->m_tabletModeOperations.ptr_->EnableShellWindowManagementBehavior(
         this->m_tabletModeOperations.ptr_,
         127u,
         v3 + 63);
  if ( v4 == -2147019873 )
  {
    v6 = this->m_windowManagementEvents.ptr_->EnsureChannel(this->m_windowManagementEvents.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
      v4 = this->m_tabletModeOperations.ptr_->EnableShellWindowManagementBehavior(
             this->m_tabletModeOperations.ptr_,
             127u,
             v3 + 63);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x22Bu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v6);
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x230u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v4);
  return (unsigned int)v4;
}
