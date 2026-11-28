/*
 * XREFs of ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014E22C
 * Callers:
 *     ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18014DF80 (-StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014CC04 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18014CD44 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014E634 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const char *a4)
{
  __int64 v5; // rax
  __int64 result; // rax
  int started; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  char *v11; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const struct _GUID *v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = (__int64)a4;
  v14 = a3;
  try
  {
    LODWORD(v15) = 0;
    v5 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    if ( v5 )
    {
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (_QWORD *)this + 1,
             (__int64 *)this + 3,
             0LL,
             0) )
      {
        return 2147942583LL;
      }
      v14 = 0LL;
      (*(void (__fastcall **)(Microsoft::Diagnostics::MiniSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
        this,
        &GUID_NULL,
        &GUID_NULL,
        &v14);
    }
    if ( *((_QWORD *)this + 10) )
    {
      if ( Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this) )
      {
        Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v11);
        if ( v11 )
        {
          started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                      this,
                      (const struct _GUID *)(v11 + 40),
                      0LL,
                      &v11,
                      (unsigned int *)&v15,
                      0);
          v8 = started;
          if ( started >= 0 )
          {
            Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
              (__int64)*(&xmmword_1802D6838 + 1),
              *((_BYTE *)this + 556),
              v15);
            v9 = Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(this);
            v10 = v9;
            if ( v9 >= 0 )
            {
              if ( v12 )
                std::_Ref_count_base::_Decref(v12);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                (const char *)(unsigned int)v9);
              if ( v12 )
                std::_Ref_count_base::_Decref(v12);
              result = v10;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x89,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
              (const char *)(unsigned int)started);
            if ( v12 )
              std::_Ref_count_base::_Decref(v12);
            result = v8;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)0x87C52003LL);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          result = 2277842947LL;
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   124LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                   (const char *)5);
      }
    }
    else
    {
      result = 2147942632LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x91,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           a4);
  }
  return result;
}
