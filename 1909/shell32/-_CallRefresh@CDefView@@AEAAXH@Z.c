/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800C7BF4
 * Callers:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800C6684 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C7A9C (-_FillDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx

  v2 = a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 67), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
}
