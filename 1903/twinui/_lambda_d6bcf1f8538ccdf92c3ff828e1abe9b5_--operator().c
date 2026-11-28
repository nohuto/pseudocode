/*
 * XREFs of _lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator() @ 0x180082F70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__&_::Run @ 0x180082F60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5__-_--Run.c)
 * Callees:
 *     PfRpcSendCommand @ 0x180083EC0 (PfRpcSendCommand.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_d6bcf1f8538ccdf92c3ff828e1abe9b5_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  unsigned int ccbStartNotifyCmdSize; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAumid; // [rsp+28h] [rbp-D8h] BYREF
  _PFSV_SERVICE_COMMAND_APP_START_NOTIFY StartNotifyCmd; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  StartNotifyCmd.Command.CommandVersion = 1;
  spszAumid._cchStringData = -1LL;
  spszAumid._cchStringDataCapacity = -1LL;
  spszAumid._pszStringData = 0LL;
  *(_OWORD *)&StartNotifyCmd.Command.CommandFlags = 0LL;
  StartNotifyCmd.Command.CommandCode = 109051907;
  ccbStartNotifyCmdSize = 288;
  if ( (*(int (__fastcall **)(__int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v1 + 32LL))(
         v1,
         &spszAumid) >= 0 )
  {
    if ( spszAumid._pszStringData )
      StringCchCopyW(StartNotifyCmd.AppUserModelId, 0x82uLL, spszAumid._pszStringData);
    else
      StartNotifyCmd.AppUserModelId[0] = 0;
    PfRpcSendCommand(&StartNotifyCmd, &ccbStartNotifyCmdSize);
  }
  if ( spszAumid._pszStringData )
    CoTaskMemFree(spszAumid._pszStringData);
}
