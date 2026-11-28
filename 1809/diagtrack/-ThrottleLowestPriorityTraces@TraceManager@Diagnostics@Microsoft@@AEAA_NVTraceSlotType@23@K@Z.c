/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180186DC4
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x180184B30 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EA334 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x1801849D4 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18018C330 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *a1,
        char a2,
        unsigned int a3)
{
  int v3; // ebx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned __int64 TotalBufferBudgetInUse; // rax
  __int64 v10; // r9
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  const GUID *v14; // r9
  bool v15; // cc
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  __int64 v18; // r10
  _BYTE *v19; // rax
  const GUID *v20; // r9
  __int64 v21; // rax
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  char v25; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v26[3]; // [rsp+31h] [rbp-58h] BYREF
  int v27; // [rsp+34h] [rbp-55h] BYREF
  char v28[4]; // [rsp+38h] [rbp-51h] BYREF
  int v29; // [rsp+3Ch] [rbp-4Dh]
  const GUID *v30; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  char *v32; // [rsp+70h] [rbp-19h]
  int v33; // [rsp+78h] [rbp-11h]
  int v34; // [rsp+7Ch] [rbp-Dh]
  unsigned int *v35; // [rsp+80h] [rbp-9h]
  int v36; // [rsp+88h] [rbp-1h]
  int v37; // [rsp+8Ch] [rbp+3h]
  _QWORD *v38; // [rsp+90h] [rbp+7h]
  int v39; // [rsp+98h] [rbp+Fh]
  int v40; // [rsp+9Ch] [rbp+13h]
  const GUID **v41; // [rsp+A0h] [rbp+17h]
  int v42; // [rsp+A8h] [rbp+1Fh]
  int v43; // [rsp+ACh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v45; // [rsp+100h] [rbp+77h] BYREF

  v45 = a3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v34 = 0;
    v37 = 0;
    v32 = &v25;
    v35 = &v45;
    v25 = a2;
    v33 = 1;
    v36 = 4;
    TlgWrite(v6, &unk_1802B5E7D, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (unsigned __int64)v45 > *((_QWORD *)a1 + 44) )
    return 0;
  v29 = 0;
  TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(a1);
  v11 = (const char *)(v10 - TotalBufferBudgetInUse);
  LOBYTE(v3) = 2;
  v30 = (const GUID *)v11;
  while ( (_BYTE)v3 )
  {
    if ( a2 == (_BYTE)v3 )
      return 0;
    v26[0] = v3;
    if ( (unsigned __int8)v3 >= 4u )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        876LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v11);
      __debugbreak();
    }
    v12 = *((_QWORD *)a1 + (unsigned __int8)v3 + 2);
    v13 = *(_QWORD *)(v12 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 && !*(_BYTE *)(v12 + 61) )
    {
      v14 = (const GUID *)&v11[*((_QWORD *)a1 + (unsigned __int8)v3 + 45)];
      v15 = hProvider <= 4u;
      *((_BYTE *)&v29 + (unsigned __int8)v3) = 1;
      v30 = v14;
      if ( !v15 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v32 = &v25;
        v35 = (unsigned int *)v26;
        v38 = (_QWORD *)((char *)a1 + 8 * v18 + 360);
        v41 = &v30;
        v25 = a2;
        v33 = 1;
        v36 = 1;
        v39 = 8;
        v42 = 8;
        TlgWrite(v16, &unk_1802B5D8C, v17, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v14 = v30;
      }
      if ( v45 <= (unsigned __int64)v14 )
        break;
    }
    v19 = Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v28, (unsigned int)(v3 - 1));
    v11 = (const char *)v30;
    LOBYTE(v3) = *v19;
  }
  LODWORD(v20) = 0;
  v27 = 0;
  v21 = 0LL;
  do
  {
    if ( *((_BYTE *)&v29 + v21) )
    {
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
        {
          v34 = 0;
          v37 = 0;
          v32 = v26;
          v35 = (unsigned int *)&v27;
          v26[0] = a2;
          v33 = 1;
          v36 = 4;
          TlgWrite(v22, &unk_1802B5D30, v23, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          LODWORD(v20) = v27;
        }
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::TraceSlot **)a1 + (unsigned int)v20 + 2));
      LODWORD(v20) = v27;
    }
    LODWORD(v20) = (_DWORD)v20 + 1;
    v27 = (int)v20;
    v21 = (unsigned int)v20;
  }
  while ( (unsigned int)v20 < 4 );
  return 1;
}
