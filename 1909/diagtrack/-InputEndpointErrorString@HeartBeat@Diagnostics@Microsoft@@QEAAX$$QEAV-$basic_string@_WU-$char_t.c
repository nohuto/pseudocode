/*
 * XREFs of ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180205E84
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18006AAD4 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18006AEA0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C94FC (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::InputEndpointErrorString(__int64 a1, _QWORD *a2)
{
  const WCHAR *v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-58h] BYREF
  char v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h]
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp-20h] BYREF

  v10 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v4 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E94B0, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a1 + 56));
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(a1 + 376, (__int64)a2);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
