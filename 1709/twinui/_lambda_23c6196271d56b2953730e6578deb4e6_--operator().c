/*
 * XREFs of _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x18005EB8C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_::Run @ 0x18005EB80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64.c)
 * Callees:
 *     PfRpcSendCommand @ 0x1800520FC (PfRpcSendCommand.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_23c6196271d56b2953730e6578deb4e6_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned int ccbStartNotifyCmdSize; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAumid; // [rsp+28h] [rbp-D8h] BYREF
  _PFSV_SERVICE_COMMAND_APP_START_NOTIFY StartNotifyCmd; // [rsp+40h] [rbp-C0h] BYREF

  ccbStartNotifyCmdSize = 288;
  StartNotifyCmd.Command.CommandVersion = 1;
  StartNotifyCmd.Command.CommandCode = 109051907;
  memset(&spszAumid, 0, sizeof(spszAumid));
  *(_QWORD *)&StartNotifyCmd.Command.CommandFlags = 0LL;
  StartNotifyCmd.Command.CommandParam = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAumid);
  v2 = *a1;
  spszAumid._cchStringData = -1LL;
  spszAumid._cchStringDataCapacity = -1LL;
  if ( (*(int (__fastcall **)(__int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v2 + 32LL))(
         v2,
         &spszAumid) >= 0 )
  {
    if ( spszAumid._pszStringData )
      StringCchCopyW(StartNotifyCmd.AppUserModelId, 0x82uLL, spszAumid._pszStringData);
    else
      StartNotifyCmd.AppUserModelId[0] = 0;
    PfRpcSendCommand(&StartNotifyCmd, &ccbStartNotifyCmdSize);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAumid);
}
