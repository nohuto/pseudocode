/*
 * XREFs of ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9304
 * Callers:
 *     ?StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801A8F40 (-StartSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B114 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x1801906B4 (-FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A9550 (-StopSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  const struct _GUID *v5; // rdx
  __int64 v6; // rax
  __int64 result; // rax
  const char *v8; // r9
  unsigned int v9; // ebx
  int started; // eax
  unsigned int v11; // edi
  std::_Ref_count_base *v12[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 FirstTraceHashByScenarioId; // [rsp+78h] [rbp+20h] BYREF

  FirstTraceHashByScenarioId = (unsigned __int64)a4;
  v5 = (const struct _GUID *)((char *)this + 8);
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v6 )
    {
      FirstTraceHashByScenarioId = *((_QWORD *)this + 3);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)v5,
             (__int64 *)&FirstTraceHashByScenarioId,
             0LL,
             0) )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 103LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xB7);
      }
      FirstTraceHashByScenarioId = 0LL;
      Microsoft::Diagnostics::SelfDiagSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &FirstTraceHashByScenarioId);
    }
    if ( *((_QWORD *)this + 10) )
    {
      if ( *((_QWORD *)this + 18) <= 1uLL )
      {
        FirstTraceHashByScenarioId = Microsoft::Diagnostics::TraceSlot::FindFirstTraceHashByScenarioId(this, v5);
        if ( FirstTraceHashByScenarioId )
        {
          *(_OWORD *)v12 = 0LL;
          if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                 (__int64)this,
                 (__int64)&Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                 (__int64 *)&FirstTraceHashByScenarioId,
                 v12,
                 0) )
          {
            started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                        this,
                        &Microsoft::Diagnostics::SelfDiagSlot::k_coalescedTraceGuid,
                        0,
                        (__int64)v12,
                        0);
            v11 = started;
            if ( started >= 0 )
            {
              Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
                (__int64)xmmword_1803863A0,
                *((_BYTE *)this + 336),
                *((_DWORD *)v12[0] + 8));
              if ( v12[1] )
                std::_Ref_count_base::_Decref(v12[1]);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x87,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                (const char *)(unsigned int)started);
              if ( v12[1] )
                std::_Ref_count_base::_Decref(v12[1]);
              result = v11;
            }
          }
          else
          {
            v9 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   132LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
            if ( v12[1] )
              std::_Ref_count_base::_Decref(v12[1]);
            result = v9;
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     126LL,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                     (const char *)0x139F);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   119LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                   (const char *)0x139F);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 113LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                 (const char *)0xE8);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                           v8);
  }
  return result;
}
