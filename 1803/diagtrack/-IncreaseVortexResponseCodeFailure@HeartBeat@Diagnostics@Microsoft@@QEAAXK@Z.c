/*
 * XREFs of ?IncreaseVortexResponseCodeFailure@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18019B844
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUHttpResponse@23@AEAVHeartBeat@23@@Z @ 0x180063E24 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseVortexResponseCodeFailure(
        Microsoft::Diagnostics::HeartBeat *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  int v5; // eax
  _Mtx_t v6; // [rsp+30h] [rbp-58h] BYREF
  char v7; // [rsp+38h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-48h]
  _QWORD v9[5]; // [rsp+48h] [rbp-40h] BYREF
  int v10; // [rsp+70h] [rbp-18h]
  int v11; // [rsp+74h] [rbp-14h]
  unsigned int v12; // [rsp+98h] [rbp+10h] BYREF

  v12 = a2;
  v8 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v9[4] = &v12;
    v10 = 4;
    v11 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802385FE, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v9);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
  ++*((_DWORD *)this + 49);
  if ( v12 / 0x64 == 4 )
  {
    ++*((_DWORD *)this + 50);
  }
  else if ( v12 / 0x64 == 5 )
  {
    ++*((_DWORD *)this + 51);
  }
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
