/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18007D49C
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18007C020 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x18007AB6C (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18007E068 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  CDefView *v2; // rax
  CDefView *v3; // rdx
  __int64 v4; // rcx

  if ( (*((_DWORD *)this + 200) & 0x20000) == 0 )
  {
    v2 = (CDefView *)*((_QWORD *)this + 65);
    v3 = this;
    v4 = *((_QWORD *)this + 69);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    CDefView::_OnStateChange(this, 0);
    CDefView::_OnActivate(this, 2u);
  }
}
