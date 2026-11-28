/*
 * XREFs of ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180222E48
 * Callers:
 *     ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180222B40 (-StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800AC3CC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180221EC4 (-GetValidRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTrace.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180221FBC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802230F0 (-StopSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802232D0 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 v7; // rax
  __int64 result; // rax
  const char *v9; // r9
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 *ValidRandomWeightedMiniTrace; // rax
  int started; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int64 v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = (unsigned __int64)a3;
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      v21 = *((_QWORD *)this + 3);
      if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
             (__int64)this,
             (__int64)this + 8,
             &v21,
             0LL,
             0) )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x6C,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                 (const char *)0xB7);
      }
      v21 = 0LL;
      Microsoft::Diagnostics::MiniSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v21);
    }
    if ( !*((_QWORD *)this + 10) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x76,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)0xE8);
    if ( !Microsoft::Diagnostics::MiniSlot::IsMiniPermitted(this) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7C,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
               (const char *)5);
    *(_OWORD *)v17 = 0LL;
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v10 && *a4 )
    {
      if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
              (__int64)this,
              (__int64)a2,
              a4,
              (__int64)v17,
              0) )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x85,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                (const char *)0x139F);
        if ( v17[1] )
          std::_Ref_count_base::_Decref(v17[1]);
        return v11;
      }
    }
    else
    {
      ValidRandomWeightedMiniTrace = Microsoft::Diagnostics::MiniSlot::GetValidRandomWeightedMiniTrace(this, &v18);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        v17,
        ValidRandomWeightedMiniTrace);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
    }
    if ( v17[0] )
    {
      started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                  this,
                  (const struct _GUID *)((char *)v17[0] + 40),
                  0,
                  (__int64)v17,
                  0);
      v14 = started;
      if ( started >= 0 )
      {
        Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
          (__int64)*(&xmmword_180380830 + 1),
          *((_BYTE *)this + 336),
          *((_DWORD *)v17[0] + 8));
        v15 = Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(this);
        v16 = v15;
        if ( v15 >= 0 )
        {
          if ( v17[1] )
            std::_Ref_count_base::_Decref(v17[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v15);
          if ( v17[1] )
            std::_Ref_count_base::_Decref(v17[1]);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x95,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)started);
        if ( v17[1] )
          std::_Ref_count_base::_Decref(v17[1]);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x93,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x87C52003LL);
      if ( v17[1] )
        std::_Ref_count_base::_Decref(v17[1]);
      result = 2277842947LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v9);
  }
  return result;
}
