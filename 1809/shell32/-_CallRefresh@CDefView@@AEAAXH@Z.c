/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180086A34
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800868E0 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180086C14 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx

  v2 = a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 67), 0LL, 22LL);
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 17LL, v2);
}
