/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@BadgeWindowController@@UEAAXXZ @ 0x1802019C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindowController::TryMoveForegroundToBadgeWindow(BadgeWindowController *this)
{
  IBadgeWindow *ptr; // rcx
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_targetView.ptr_ )
  {
    ptr = this->m_badgeWindow.ptr_;
    if ( ptr )
    {
      v2 = ptr->TakeForeground(ptr);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x141u,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v2);
    }
  }
}
