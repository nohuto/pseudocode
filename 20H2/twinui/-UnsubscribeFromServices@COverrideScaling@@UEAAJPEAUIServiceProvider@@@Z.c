/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D8770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  if ( *((_DWORD *)this + 32) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
  return 0LL;
}
