/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801D3118
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D2EC8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801D304C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5454 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(
        __int64 a1,
        __int64 a2,
        _EVENT_TRACE_PROPERTIES *a3,
        ULONG a4)
{
  _WORD *v6; // rsi
  _CONTEXT *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  ULONG ControlCode; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  TRACEHANDLE v17[3]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v19[40]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-48h]
  _WORD *v23; // [rsp+C8h] [rbp-40h]
  _DWORD v24[2]; // [rsp+D0h] [rbp-38h] BYREF
  TRACEHANDLE *v25; // [rsp+D8h] [rbp-30h]
  __int64 v26; // [rsp+E0h] [rbp-28h]
  ULONG *p_ControlCode; // [rsp+E8h] [rbp-20h]
  const GUID *v28; // [rsp+F0h] [rbp-18h]
  __int64 *v29; // [rsp+F8h] [rbp-10h]
  const GUID *v30; // [rsp+100h] [rbp-8h]

  v17[2] = -2LL;
  ControlCode = a4;
  v17[0] = 0LL;
  v6 = *(_WORD **)a2;
  if ( !**(_WORD **)a2 )
  {
    _o_terminate(a1);
    JUMPOUT(0x1801D32A0LL);
  }
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v18, 0x57E40u, 1, v7);
  v8 = std::wstring::wstring((__int64)v19, (const void **)a2);
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  LODWORD(v16) = ControlTraceW(v17[0], (LPCWSTR)v8, a3, ControlCode);
  std::wstring::_Tidy_deallocate((__int64)v19);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18,
    v9,
    v10);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v21 = v24;
    v22 = 2LL;
    v23 = v6;
    v24[0] = 2 * *(_DWORD *)(a2 + 8);
    v24[1] = 0;
    v25 = v17;
    v26 = 8LL;
    p_ControlCode = &ControlCode;
    v28 = v13;
    v29 = &v16;
    v30 = v13;
    TlgWrite(v11, &unk_1802E1D3E, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (unsigned int)v16;
}
