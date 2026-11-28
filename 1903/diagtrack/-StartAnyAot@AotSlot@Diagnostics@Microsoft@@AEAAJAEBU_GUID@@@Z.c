/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1801A3520
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3A44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180069328 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B4E4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        std::_Ref_count_base *a4)
{
  int started; // edi
  _QWORD *v7; // r15
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  const GUID *v11; // r8
  __int64 result; // rax
  std::_Ref_count_base *v13[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v14; // [rsp+48h] [rbp-70h]
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  char *v16; // [rsp+70h] [rbp-48h]
  int v17; // [rsp+78h] [rbp-40h]
  int v18; // [rsp+7Ch] [rbp-3Ch]
  char *v19; // [rsp+80h] [rbp-38h]
  int v20; // [rsp+88h] [rbp-30h]
  int v21; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14 = -2LL;
  *(_OWORD *)v13 = 0LL;
  started = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 17);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( v8 != v7 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v13, v8 + 3);
      v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      a4 = v13[0];
      if ( !v9 )
        goto LABEL_31;
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)((char *)v13[0] + 36);
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)((char *)v13[0] + 36) )
        v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)((char *)v13[0] + 44);
      if ( v10 )
      {
LABEL_31:
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v16 = (char *)a4 + 36;
          v17 = 16;
          v18 = 0;
          v19 = (char *)a4 + 24;
          v20 = 8;
          v21 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1802DF50E,
            v11,
            (LPCGUID)a4,
            4u,
            (EVENT_DATA_DESCRIPTOR *)pData);
          a4 = v13[0];
        }
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    this,
                    (const struct _GUID *)((char *)a4 + 36),
                    0,
                    (__int64)v13,
                    0);
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
            (__int64)xmmword_180381290,
            *((_BYTE *)this + 336),
            *((_DWORD *)v13[0] + 8));
          if ( v13[1] )
            std::_Ref_count_base::_Decref(v13[1]);
          return 0LL;
        }
      }
      v8 = (_QWORD *)*v8;
    }
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x405,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
    result = (unsigned int)started;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x407,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           (const char *)a4);
  }
  return result;
}
