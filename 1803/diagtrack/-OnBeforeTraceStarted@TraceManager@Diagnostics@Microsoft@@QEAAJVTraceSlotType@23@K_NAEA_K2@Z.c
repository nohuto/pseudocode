/*
 * XREFs of ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18013A13C
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x18013AEDC (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x18013B124 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x18013B268 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceManager::OnBeforeTraceStarted(
        __int64 a1,
        char a2,
        int a3,
        char a4,
        unsigned __int64 *a5,
        _QWORD *a6)
{
  unsigned __int64 *v8; // r14
  _QWORD *v9; // rsi
  const GUID *v10; // r8
  unsigned __int64 v11; // rdx
  const GUID *v12; // r9
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  char v21; // [rsp+30h] [rbp-99h] BYREF
  LPCGUID pActivityId; // [rsp+38h] [rbp-91h] BYREF
  _Mtx_t v23; // [rsp+40h] [rbp-89h] BYREF
  char v24; // [rsp+48h] [rbp-81h]
  __int64 v25; // [rsp+50h] [rbp-79h]
  _BYTE pData[32]; // [rsp+60h] [rbp-69h] BYREF
  char *v27; // [rsp+80h] [rbp-49h]
  __int64 v28; // [rsp+88h] [rbp-41h]
  unsigned __int64 *v29; // [rsp+90h] [rbp-39h]
  __int64 v30; // [rsp+98h] [rbp-31h]
  _QWORD *v31; // [rsp+A0h] [rbp-29h]
  __int64 v32; // [rsp+A8h] [rbp-21h]
  LPCGUID *p_pActivityId; // [rsp+B0h] [rbp-19h]
  __int64 v34; // [rsp+B8h] [rbp-11h]
  char *v35; // [rsp+C0h] [rbp-9h]
  __int64 v36; // [rsp+C8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]
  char v38; // [rsp+138h] [rbp+6Fh] BYREF

  v38 = a4;
  v25 = -2LL;
  LODWORD(pActivityId) = a3;
  v8 = a5;
  v9 = a6;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  *v9 = *(_QWORD *)(a1 + 272)
      - Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse((Microsoft::Diagnostics::TraceManager *)a1);
  v11 = *(_QWORD *)(a1 + 272);
  *v8 = v11;
  v12 = (const GUID *)(unsigned int)hProvider;
  v13 = qword_1802D0108;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x54) != 0 && (qword_1802D0108 & 0x54) == qword_1802D0108 )
  {
    v21 = a2;
    v27 = &v21;
    v28 = 1LL;
    v29 = v8;
    v30 = 8LL;
    v31 = v9;
    v32 = 8LL;
    p_pActivityId = &pActivityId;
    v34 = 4LL;
    v35 = &v38;
    v36 = 1LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180234113,
      v10,
      (LPCGUID)(unsigned int)hProvider,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v11 = *v8;
    v13 = qword_1802D0108;
    v12 = (const GUID *)(unsigned int)hProvider;
  }
  if ( v11 )
  {
    if ( (unsigned int)pActivityId > v11 )
    {
      if ( (unsigned int)v12 > 3 && (qword_1802D0100 & 0x54) != 0 && (v13 & 0x54) == v13 )
      {
        v21 = a2;
        v27 = &v21;
        v28 = 1LL;
        v29 = v8;
        v30 = 8LL;
        v31 = v9;
        v32 = 8LL;
        p_pActivityId = &pActivityId;
        v34 = 4LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_180234233,
          (LPCGUID)(unsigned int)pActivityId,
          v12,
          6u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v14 = -2017128409;
      v15 = 308LL;
      goto LABEL_25;
    }
    LOBYTE(v11) = a2;
    v16 = a1;
    if ( v38 )
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(a1, v11) )
      {
        v14 = -2017128403;
        v15 = 333LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)v14);
        goto LABEL_26;
      }
    }
    else
    {
      if ( (unsigned __int64)(unsigned int)pActivityId > *v9 )
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(a1, v11) )
        {
          if ( (unsigned int)hProvider > 3
            && (qword_1802D0100 & 0x54) != 0
            && (qword_1802D0108 & 0x54) == qword_1802D0108 )
          {
            v21 = a2;
            v27 = &v21;
            v28 = 1LL;
            v29 = v8;
            v30 = 8LL;
            v31 = v9;
            v32 = 8LL;
            p_pActivityId = &pActivityId;
            v34 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023419F, v17, v18, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v14 = -2017128409;
          v15 = 359LL;
          goto LABEL_25;
        }
        LOBYTE(v11) = a2;
        v16 = a1;
      }
      Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(v16, v11);
    }
  }
  v14 = 0;
LABEL_26:
  if ( v24 )
  {
    v19 = _Mtx_unlock(v23);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
  return v14;
}
