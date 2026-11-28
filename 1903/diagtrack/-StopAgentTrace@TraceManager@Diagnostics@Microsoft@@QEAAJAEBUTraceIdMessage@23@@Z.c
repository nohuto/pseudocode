/*
 * XREFs of ?StopAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBUTraceIdMessage@23@@Z @ 0x18018CEF8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e40263a4b5eb3a99546f031fe4858bda__void_::_Do_call @ 0x1800BDB10 (std--_Func_impl_no_alloc__lambda_e40263a4b5eb3a99546f031fe4858bda__void_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800D8EA0 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800DC274 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800DD964 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18018E1F0 (-_to_string@TraceSlotType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceManager::StopAgentTrace(
        Microsoft::Diagnostics::TraceManager *this,
        const struct Microsoft::Diagnostics::TraceIdMessage *a2)
{
  const struct Microsoft::Diagnostics::TraceIdMessage *v2; // rbx
  const CHAR *v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int64 *v7; // rsi
  __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h]
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-68h] BYREF
  char *v17; // [rsp+70h] [rbp-58h]
  int v18; // [rsp+78h] [rbp-50h]
  int v19; // [rsp+7Ch] [rbp-4Ch]
  char *v20; // [rsp+80h] [rbp-48h]
  int v21; // [rsp+88h] [rbp-40h]
  int v22; // [rsp+8Ch] [rbp-3Ch]
  char *v23; // [rsp+90h] [rbp-38h]
  int v24; // [rsp+98h] [rbp-30h]
  int v25; // [rsp+9Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v14 = -2LL;
  v2 = a2;
  LOBYTE(a2) = *(_BYTE *)a2;
  try
  {
    Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v13, (__int64)a2);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v4 = Microsoft::Diagnostics::TraceSlotType::_to_string((Microsoft::Diagnostics::TraceSlotType *)v13);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, v4);
      v17 = (char *)v2 + 4;
      v18 = 16;
      v19 = 0;
      v20 = (char *)v2 + 20;
      v21 = 16;
      v22 = 0;
      v23 = (char *)v2 + 40;
      v24 = 8;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDB3E, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v7 = (__int64 *)((char *)v2 + 40);
    v8 = (__int64)v2 + 4;
    v9 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
           (__int64)this,
           v13[0],
           (__int64)v2 + 4,
           (__int64)v2 + 20,
           (__int64)v2 + 40);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::RemoveTrace((__int64)this, v13[0], v8, *v7);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x558,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v9);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x562,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v11);
  }
  return result;
}
