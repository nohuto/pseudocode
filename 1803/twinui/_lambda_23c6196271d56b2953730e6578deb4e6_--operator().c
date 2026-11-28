/*
 * XREFs of _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x18003EC7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_::Run @ 0x18003EC70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x1800339A8 (PfRpcSendCommand.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_23c6196271d56b2953730e6578deb4e6_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v5; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D0h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  _QWORD v8[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v9[132]; // [rsp+58h] [rbp-A8h] BYREF

  v4 = 288;
  v8[0] = 0x680000300000001LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8[1] = 0LL;
  v8[2] = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
  v2 = *a1;
  v6 = -1LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v2 + 32LL))(v2, &v5) >= 0 )
  {
    if ( v5 )
      StringCchCopyW((char *)v9, 130LL, (char *)v5);
    else
      v9[0] = 0;
    PfRpcSendCommand((__int64)v8, (__int64)&v4);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
}
