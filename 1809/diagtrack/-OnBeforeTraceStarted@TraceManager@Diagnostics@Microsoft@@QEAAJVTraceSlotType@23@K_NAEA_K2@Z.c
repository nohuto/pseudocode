/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x180184B30
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801849D4 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x180186A74 (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180186C8C (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180186DC4 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        const GUID **a5,
        _QWORD *a6)
{
  const GUID **v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rdx
  const GUID *v11; // r9
  unsigned int v12; // r10d
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  int v26; // [rsp+38h] [rbp-99h] BYREF
  __int64 v27; // [rsp+40h] [rbp-91h] BYREF
  _Mtx_t v28; // [rsp+48h] [rbp-89h] BYREF
  char v29; // [rsp+50h] [rbp-81h]
  __int64 v30; // [rsp+58h] [rbp-79h]
  _BYTE pData[32]; // [rsp+68h] [rbp-69h] BYREF
  int *v32; // [rsp+88h] [rbp-49h]
  __int64 v33; // [rsp+90h] [rbp-41h]
  const GUID **v34; // [rsp+98h] [rbp-39h]
  __int64 v35; // [rsp+A0h] [rbp-31h]
  _QWORD *v36; // [rsp+A8h] [rbp-29h]
  __int64 v37; // [rsp+B0h] [rbp-21h]
  __int64 *v38; // [rsp+B8h] [rbp-19h]
  __int64 v39; // [rsp+C0h] [rbp-11h]
  char *v40; // [rsp+C8h] [rbp-9h]
  __int64 v41; // [rsp+D0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+4Fh]
  char v43; // [rsp+140h] [rbp+6Fh] BYREF

  v43 = a4;
  v30 = -2LL;
  LODWORD(v27) = a3;
  v8 = a5;
  v9 = a6;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v28,
    (struct _Mtx_internal_imp_t *)(a1 + 272));
  *v9 = *(_QWORD *)(a1 + 352)
      - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
  v11 = *(const GUID **)(a1 + 352);
  *v8 = v11;
  v12 = hProvider;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
  {
    LOBYTE(v26) = a2;
    v32 = &v26;
    v33 = 1LL;
    v34 = v8;
    v35 = 8LL;
    v36 = v9;
    v37 = 8LL;
    v38 = &v27;
    v39 = 4LL;
    v40 = &v43;
    v41 = 1LL;
    TlgWrite(v13, &unk_1802B615A, v14, v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v11 = *v8;
    v12 = hProvider;
  }
  if ( v11 )
  {
    if ( (unsigned int)v27 > (unsigned __int64)v11 )
    {
      if ( v12 > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
      {
        LOBYTE(v26) = a2;
        v32 = &v26;
        v33 = 1LL;
        v34 = v8;
        v35 = 8LL;
        v36 = v9;
        v37 = 8LL;
        v38 = &v27;
        v39 = 4LL;
        TlgWrite(v15, &unk_1802B60C4, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v18 = -2017128409;
      v19 = 364LL;
      goto LABEL_22;
    }
    LOBYTE(v10) = a2;
    v20 = a1;
    if ( v43 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, v10) )
      {
        v18 = -2017128403;
        v19 = 389LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)v18);
        goto LABEL_23;
      }
    }
    else
    {
      if ( (unsigned __int64)(unsigned int)v27 > *v9 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(a1, v10) )
        {
          if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x54uLL) )
          {
            LOBYTE(v26) = a2;
            v32 = &v26;
            v33 = 1LL;
            v34 = v8;
            v35 = 8LL;
            v36 = v9;
            v37 = 8LL;
            v38 = &v27;
            v39 = 4LL;
            TlgWrite(v21, &unk_1802B626C, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v18 = -2017128409;
          v19 = 415LL;
          goto LABEL_22;
        }
        LOBYTE(v10) = a2;
        v20 = a1;
      }
      Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v20, v10);
    }
  }
  v18 = 0;
LABEL_23:
  if ( v29 )
  {
    v24 = _Mtx_unlock(v28);
    if ( v24 )
      std::_Throw_C_error(v24);
  }
  return v18;
}
