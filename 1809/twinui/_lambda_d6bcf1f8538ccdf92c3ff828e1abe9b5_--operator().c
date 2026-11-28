/*
 * XREFs of _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x1800445F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__&___ptr64_::Run @ 0x1800445E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__-___ptr64.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x1800455F0 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  int v2; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v4[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v5[132]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = *a1;
  v2 = 288;
  v4[1] = 0LL;
  v4[2] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  v4[0] = 0x680000300000001LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 32LL))(v1, pv) >= 0 )
  {
    if ( pv[0] )
      StringCchCopyW(v5, 0x82uLL, (const unsigned __int16 *)pv[0]);
    else
      v5[0] = 0;
    PfRpcSendCommand(v4, &v2);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
