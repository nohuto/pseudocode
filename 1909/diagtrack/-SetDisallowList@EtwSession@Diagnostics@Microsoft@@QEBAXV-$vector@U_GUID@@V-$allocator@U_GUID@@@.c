/*
 * XREFs of ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801D3E00
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801BBB40 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801C0F70 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180047FAC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801D2B64 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::SetDisallowList(_QWORD *a1, __int64 a2)
{
  _CONTEXT *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rax
  unsigned int v11; // ebx
  bool v12; // sf
  char v13[4]; // [rsp+38h] [rbp-59h] BYREF
  signed int v14; // [rsp+3Ch] [rbp-55h] BYREF
  _QWORD v15[5]; // [rsp+40h] [rbp-51h] BYREF
  char v16[32]; // [rsp+68h] [rbp-29h] BYREF
  _DWORD *v17; // [rsp+88h] [rbp-9h]
  int v18; // [rsp+90h] [rbp-1h]
  int v19; // [rsp+94h] [rbp+3h]
  _QWORD *v20; // [rsp+98h] [rbp+7h]
  _DWORD v21[2]; // [rsp+A0h] [rbp+Fh] BYREF
  _QWORD *v22; // [rsp+A8h] [rbp+17h]
  int v23; // [rsp+B0h] [rbp+1Fh]
  int v24; // [rsp+B4h] [rbp+23h]
  signed int *v25; // [rsp+B8h] [rbp+27h]
  int v26; // [rsp+C0h] [rbp+2Fh]
  int v27; // [rsp+C4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v15[2] = -2LL;
  v15[3] = a2;
  if ( a1[4] )
  {
    Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(a2, v13);
    v4 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
    RtlCaptureContext(v4);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v15, 0x57E40u, 1, v4);
    v14 = TraceSetInformation(
            a1[4],
            TraceSetDisallowList,
            *(PVOID *)a2,
            (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v15,
      v5,
      v6);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v9 = a1[2];
      v10 = a1;
      if ( a1[3] >= 8uLL )
        v10 = (_QWORD *)*a1;
      v17 = v21;
      v18 = 2;
      v19 = 0;
      v20 = v10;
      v21[0] = 2 * v9;
      v21[1] = 0;
      v15[0] = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
      v22 = v15;
      v23 = 8;
      v24 = 0;
      v25 = &v14;
      v26 = 4;
      v27 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8851, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)v16);
    }
    if ( v14 )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        513LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v14);
      v11 = v14;
      v12 = v14 < 0;
      if ( v14 > 0 )
      {
        v11 = (unsigned __int16)v14 | 0x80070000;
        v12 = 1;
      }
      if ( v12 )
      {
        if ( a1[12] )
          std::_Func_class<void,long>::operator()((__int64)(a1 + 5), v11);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          857LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v11);
      }
    }
    std::vector<std::wstring_view>::~vector<std::wstring_view>(a2);
  }
  else
  {
    _o_terminate(a1);
    Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor_0();
  }
}
