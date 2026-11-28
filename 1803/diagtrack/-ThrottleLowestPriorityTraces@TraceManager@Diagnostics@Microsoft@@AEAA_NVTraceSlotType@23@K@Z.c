/*
 * XREFs of ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x18013B268
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z @ 0x18013A13C (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@K_NAEA_K2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800C2818 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180139FDC (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801406C4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowestPriorityTraces(
        Microsoft::Diagnostics::TraceManager *a1,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // ebx
  unsigned __int64 TotalBufferBudgetInUse; // rax
  const char *v9; // r9
  __int64 v10; // r8
  const GUID *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  bool v14; // cc
  const GUID *v16; // r9
  _BYTE *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  char v21; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v22[3]; // [rsp+39h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-45h] BYREF
  char v24[4]; // [rsp+40h] [rbp-41h] BYREF
  int v25; // [rsp+44h] [rbp-3Dh]
  const GUID *v26; // [rsp+48h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-29h] BYREF
  char *v28; // [rsp+78h] [rbp-9h]
  int v29; // [rsp+80h] [rbp-1h]
  int v30; // [rsp+84h] [rbp+3h]
  unsigned int *v31; // [rsp+88h] [rbp+7h]
  int v32; // [rsp+90h] [rbp+Fh]
  int v33; // [rsp+94h] [rbp+13h]
  _QWORD *v34; // [rsp+98h] [rbp+17h]
  int v35; // [rsp+A0h] [rbp+1Fh]
  int v36; // [rsp+A4h] [rbp+23h]
  const GUID **v37; // [rsp+A8h] [rbp+27h]
  int v38; // [rsp+B0h] [rbp+2Fh]
  int v39; // [rsp+B4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned int v41; // [rsp+F8h] [rbp+77h] BYREF

  v41 = (unsigned int)a3;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
  {
    v30 = 0;
    v33 = 0;
    v28 = &v21;
    v31 = &v41;
    v21 = a2;
    v29 = 1;
    v32 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233E0B, a3, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (unsigned __int64)v41 > *((_QWORD *)a1 + 34) )
    return 0;
  v25 = 0;
  TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(a1);
  v11 = (const GUID *)(v10 - TotalBufferBudgetInUse);
  LOBYTE(v4) = 2;
  v26 = v11;
  while ( (_BYTE)v4 )
  {
    if ( a2 == (_BYTE)v4 )
      return 0;
    v22[0] = v4;
    if ( (unsigned __int8)v4 >= 4u )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        835LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v9);
      __debugbreak();
    }
    v9 = (const char *)(unsigned __int8)v4;
    v12 = *((_QWORD *)a1 + (unsigned __int8)v4 + 2);
    v13 = *(_QWORD *)(v12 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v13 )
      v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 && !*(_BYTE *)(v12 + 61) )
    {
      v11 = (const GUID *)((char *)v11 + *((_QWORD *)a1 + (unsigned __int8)v4 + 35));
      v14 = (unsigned int)hProvider <= 4;
      *((_BYTE *)&v25 + (unsigned __int8)v4) = 1;
      v26 = v11;
      if ( !v14 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v30 = 0;
        v33 = 0;
        v16 = (const GUID *)((unsigned __int8)v4 + 35LL);
        v36 = 0;
        v39 = 0;
        v28 = &v21;
        v31 = (unsigned int *)v22;
        v34 = (_QWORD *)((char *)a1 + 8 * (_QWORD)v16);
        v37 = &v26;
        v21 = a2;
        v29 = 1;
        v32 = 1;
        v35 = 8;
        v38 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233D1A, v11, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v11 = v26;
      }
      if ( v41 <= (unsigned __int64)v11 )
        break;
    }
    v17 = Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v24, (unsigned int)(v4 - 1));
    v11 = v26;
    LOBYTE(v4) = *v17;
  }
  v18 = 0LL;
  v23 = 0;
  v19 = 0LL;
  do
  {
    if ( *((_BYTE *)&v25 + v19) )
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v30 = 0;
        v33 = 0;
        v28 = v22;
        v31 = &v23;
        v22[0] = a2;
        v29 = 1;
        v32 = 4;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_180233CBE,
          v11,
          (LPCGUID)v9,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v18 = v23;
      }
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((Microsoft::Diagnostics::TraceSlot **)a1 + v18 + 2));
      LODWORD(v18) = v23;
    }
    v18 = (unsigned int)(v18 + 1);
    v23 = v18;
    v19 = (unsigned int)v18;
  }
  while ( (unsigned int)v18 < 4 );
  return 1;
}
