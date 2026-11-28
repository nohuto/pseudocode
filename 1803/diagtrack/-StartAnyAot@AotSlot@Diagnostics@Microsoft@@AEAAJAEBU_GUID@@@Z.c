/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18014A790
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014AC0C (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        const GUID *a4)
{
  _QWORD **v6; // r15
  const GUID *v7; // r8
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rdx
  __int64 v10; // rax
  int started; // edi
  __int64 result; // rax
  _QWORD *i; // rbx
  __int64 v15; // [rsp+30h] [rbp-88h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v17; // [rsp+48h] [rbp-70h]
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  char *v19; // [rsp+70h] [rbp-48h]
  int v20; // [rsp+78h] [rbp-40h]
  int v21; // [rsp+7Ch] [rbp-3Ch]
  char *v22; // [rsp+80h] [rbp-38h]
  int v23; // [rsp+88h] [rbp-30h]
  int v24; // [rsp+8Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    *(_OWORD *)v16 = 0LL;
    started = 0;
    v6 = (_QWORD **)*((_QWORD *)this + 17);
    for ( i = *v6; i != v6; i = (_QWORD *)*i )
    {
      LODWORD(v15) = 0;
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v16, i + 3);
      v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      v9 = v16[0];
      if ( !v8 )
        goto LABEL_34;
      v10 = *(_QWORD *)&a2->Data1 - *((_QWORD *)v16[0] + 5);
      if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)v16[0] + 5) )
        v10 = *(_QWORD *)a2->Data4 - *((_QWORD *)v16[0] + 6);
      if ( v10 )
      {
LABEL_34:
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
        {
          v19 = (char *)v16[0] + 40;
          v20 = 16;
          v21 = 0;
          v22 = (char *)v16[0] + 32;
          v23 = 8;
          v24 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235215, v7, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          v9 = v16[0];
        }
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    this,
                    (const struct _GUID *)((char *)v9 + 40),
                    0LL,
                    (char **)v16,
                    (unsigned int *)&v15,
                    0);
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
            (__int64)*(&xmmword_1802D6838 + 1),
            *((_BYTE *)this + 556),
            v15);
          if ( v16[1] )
            std::_Ref_count_base::_Decref(v16[1]);
          return 0LL;
        }
      }
    }
    if ( started < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)started);
    if ( v16[1] )
      std::_Ref_count_base::_Decref(v16[1]);
    result = (unsigned int)started;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           (const char *)a4);
  }
  return result;
}
