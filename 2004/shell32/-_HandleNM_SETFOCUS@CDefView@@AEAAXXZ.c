/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800A8A30
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800A8A00 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180047344 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800A8AAC (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
    if ( *((_DWORD *)this + 164) != 2 )
    {
      CDefView::_SetUpMenus(this, 2);
      *((_DWORD *)this + 164) = 2;
    }
  }
}
