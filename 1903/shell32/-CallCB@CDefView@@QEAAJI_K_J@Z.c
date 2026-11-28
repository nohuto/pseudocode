/*
 * XREFs of ?CallCB@CDefView@@QEAAJI_K_J@Z @ 0x1801C2578
 * Callers:
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x1801C70B0 (-GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::CallCB(CDefView *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 105);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  else
    return 2147500033LL;
}
