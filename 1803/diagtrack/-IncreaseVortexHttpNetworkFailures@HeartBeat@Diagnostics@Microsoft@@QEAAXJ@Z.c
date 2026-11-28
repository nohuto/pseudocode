/*
 * XREFs of ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18019B740
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180063B40 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpNetworkFailures(
        Microsoft::Diagnostics::HeartBeat *this,
        int a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // ecx
  Microsoft::Diagnostics::SevilleEventlogManager *v6; // rax
  int v7; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-58h] BYREF
  char v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h]
  _QWORD v11[5]; // [rsp+48h] [rbp-40h] BYREF
  int v12; // [rsp+70h] [rbp-18h]
  int v13; // [rsp+74h] [rbp-14h]
  int v14; // [rsp+98h] [rbp+10h] BYREF

  v14 = a2;
  v10 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v11[4] = &v14;
    v12 = 4;
    v13 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238575, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v11);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  ++*((_DWORD *)this + 45);
  v5 = v14;
  *((_DWORD *)this + 47) = v14;
  v6 = xmmword_1802D68F8;
  ++*((_DWORD *)xmmword_1802D68F8 + 5);
  *((_DWORD *)v6 + 6) = v5;
  if ( v14 == -2147012894 )
    ++*((_DWORD *)this + 46);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
