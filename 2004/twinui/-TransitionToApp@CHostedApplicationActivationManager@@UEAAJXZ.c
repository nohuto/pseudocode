/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180130990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  if ( !*((_BYTE *)this + 66) )
  {
    v2 = *((_QWORD *)this + 21);
    v3 = *((unsigned int *)this + 28);
    *((_BYTE *)this + 66) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 18) + 64LL))(*((_QWORD *)this + 18), v3, v2);
    SetEvent(*((HANDLE *)this + 19));
  }
  return 0LL;
}
