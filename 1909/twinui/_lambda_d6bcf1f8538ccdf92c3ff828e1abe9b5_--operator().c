/*
 * XREFs of _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x180039410
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__&_::Run @ 0x180039400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__-_--Run.c)
 * Callees:
 *     PfRpcSendCommand @ 0x18003A360 (PfRpcSendCommand.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  int v2; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv[3]; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v4[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v5; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v6[132]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = *a1;
  v4[0] = 1;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  v5 = 0LL;
  v4[1] = 109051907;
  v2 = 288;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 32LL))(v1, pv) >= 0 )
  {
    if ( pv[0] )
      StringCchCopyW(v6, 0x82uLL, (const unsigned __int16 *)pv[0]);
    else
      v6[0] = 0;
    PfRpcSendCommand(v4, &v2);
  }
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
