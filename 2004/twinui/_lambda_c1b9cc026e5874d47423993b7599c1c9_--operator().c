/*
 * XREFs of _lambda_c1b9cc026e5874d47423993b7599c1c9_::operator() @ 0x1800432D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c1b9cc026e5874d47423993b7599c1c9__&_::Run @ 0x1800432C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c1b9cc026e5874d47423993b7599c1c9__-_--Run.c)
 * Callees:
 *     PfRpcSendCommand @ 0x1800433BC (PfRpcSendCommand.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c1b9cc026e5874d47423993b7599c1c9_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v4; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v5; // [rsp+30h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  _DWORD v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v9[132]; // [rsp+58h] [rbp-A8h] BYREF

  v1 = *a1;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v8 = 0LL;
  v7[0] = 1;
  v7[1] = 109051907;
  v3 = 288;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v1 + 32LL))(v1, &v4) >= 0 )
  {
    if ( v4 )
      StringCchCopyW(v9, 0x82uLL, v4);
    else
      v9[0] = 0;
    PfRpcSendCommand(v7, &v3);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v4);
}
