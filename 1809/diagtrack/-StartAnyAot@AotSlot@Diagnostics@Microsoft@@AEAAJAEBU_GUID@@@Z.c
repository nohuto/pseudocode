/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18019AEE4
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019B414 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801849F4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        const char *a4)
{
  int started; // edi
  _QWORD *v7; // r12
  _QWORD *v8; // rbx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rsi
  __int64 v11; // rax
  const GUID *v12; // r8
  const GUID *v13; // r9
  __int64 result; // rax
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v16; // [rsp+48h] [rbp-70h]
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  char *v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+78h] [rbp-40h]
  int v20; // [rsp+7Ch] [rbp-3Ch]
  char *v21; // [rsp+80h] [rbp-38h]
  int v22; // [rsp+88h] [rbp-30h]
  int v23; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = -2LL;
  *(_OWORD *)v15 = 0LL;
  started = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 17);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( v8 != v7 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v15, v8 + 3);
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v10 = v15[0];
      if ( !v9 )
        goto LABEL_31;
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)((char *)v15[0] + 36);
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)((char *)v15[0] + 36) )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)((char *)v15[0] + 44);
      if ( v11 )
      {
LABEL_31:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v18 = (char *)v10 + 36;
          v19 = 16;
          v20 = 0;
          v21 = (char *)v10 + 24;
          v22 = 8;
          v23 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B71A0, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    this,
                    (const struct _GUID *)((char *)v10 + 36),
                    0,
                    (__int64)v15,
                    0);
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
            (__int64)xmmword_180344FA0,
            *((_BYTE *)this + 336),
            *((_DWORD *)v15[0] + 8));
          if ( v15[1] )
            std::_Ref_count_base::_Decref(v15[1]);
          return 0LL;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    result = (unsigned int)started;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3DA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           a4);
  }
  return result;
}
