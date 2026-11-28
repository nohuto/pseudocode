/*
 * XREFs of ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x18018CCDC
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1800CE97C (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800E4E54 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18018A638 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18018DE20 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TraceManager::StopInactiveAgentTrace(
        Microsoft::Diagnostics::TraceManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        const struct Microsoft::Diagnostics::TraceIdMessage *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  const char *v8; // r9
  int v9; // eax
  __int64 result; // rax
  const CHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rax
  const CHAR *v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // eax
  _BYTE v24[8]; // [rsp+30h] [rbp-128h] BYREF
  _Mtx_t v25; // [rsp+38h] [rbp-120h] BYREF
  char v26; // [rsp+40h] [rbp-118h]
  __int64 v27; // [rsp+50h] [rbp-108h]
  _BYTE v28[32]; // [rsp+60h] [rbp-F8h] BYREF
  _DWORD *v29; // [rsp+80h] [rbp-D8h]
  __int64 v30; // [rsp+88h] [rbp-D0h]
  _QWORD *v31; // [rsp+90h] [rbp-C8h]
  _DWORD v32[2]; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v33[16]; // [rsp+A0h] [rbp-B8h] BYREF
  char *v34; // [rsp+B0h] [rbp-A8h]
  __int64 v35; // [rsp+B8h] [rbp-A0h]
  char *v36; // [rsp+C0h] [rbp-98h]
  __int64 v37; // [rsp+C8h] [rbp-90h]
  _BYTE pData[32]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE v39[16]; // [rsp+F0h] [rbp-68h] BYREF
  char *v40; // [rsp+100h] [rbp-58h]
  __int64 v41; // [rsp+108h] [rbp-50h]
  char *v42; // [rsp+110h] [rbp-48h]
  __int64 v43; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v27 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    if ( !Microsoft::Diagnostics::TraceManager::CheckNonParseUnderMutex((__int64)this, (__int64)&v25) )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             1397LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
             (const char *)0xAA);
      if ( v26 )
      {
        v9 = _Mtx_unlock(v25);
        if ( v9 )
          std::_Throw_C_error(v9);
      }
      return v7;
    }
    LOBYTE(v6) = *(_BYTE *)a3;
    Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v24, v6);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v11 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v24);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v11);
      v40 = (char *)a3 + 4;
      v41 = 16LL;
      v42 = (char *)a3 + 40;
      v43 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E46AC, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( (unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                            *((_QWORD *)this + v24[0] + 2),
                            (int)a3 + 4,
                            (int)a3 + 40,
                            0,
                            0) )
      goto LABEL_39;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v14 = *((_QWORD *)a2 + 35);
      v15 = (_QWORD *)((char *)a2 + 264);
      if ( *((_QWORD *)a2 + 36) >= 8uLL )
        v15 = (_QWORD *)*v15;
      v29 = v32;
      v30 = 2LL;
      v31 = v15;
      v32[0] = v14;
      v32[1] = 0;
      v16 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v24);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v16);
      v34 = (char *)a3 + 4;
      v35 = 16LL;
      v36 = (char *)a3 + 40;
      v37 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E459C, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386420 + 1, 0LL, 0LL) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)0x80070015LL);
      if ( v26 )
      {
        v19 = _Mtx_unlock(v25);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      return 2147942421LL;
    }
    v20 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
            (__int64 **)*(&xmmword_180386420 + 1),
            a2,
            a3);
    v21 = v20;
    if ( v20 >= 0 )
    {
LABEL_39:
      if ( v26 )
      {
        v23 = _Mtx_unlock(v25);
        if ( v23 )
          std::_Throw_C_error(v23);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v20);
      if ( v26 )
      {
        v22 = _Mtx_unlock(v25);
        if ( v22 )
          std::_Throw_C_error(v22);
      }
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x594,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v8);
  }
  return result;
}
