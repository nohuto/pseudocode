/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180141210
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180140F80 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074824 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800AC3CC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1800AD4F0 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180141630 (-GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnostic.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18021FF30 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802203CC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180220C90 (-StopSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 *v16; // rax
  int started; // eax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // ebx
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v24; // [rsp+48h] [rbp-20h]
  _BYTE v25[8]; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v26; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v28; // [rsp+80h] [rbp+18h] BYREF

  v28 = (unsigned __int64)a3;
  v22 = 0LL;
  try
  {
    Microsoft::Diagnostics::AotSlot::GetForcePickTrace();
    if ( v23 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v23 + 24) )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x9D,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xB7);
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
        if ( *((_QWORD *)&v22 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
        return v7;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v10 )
        v10 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
      {
        v28 = *((_QWORD *)this + 3);
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               &v28,
               0LL,
               0) )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xA5,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0xB7);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
          if ( *((_QWORD *)&v22 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
          return v11;
        }
        v28 = 0LL;
        Microsoft::Diagnostics::AotSlot::StopSlotTrace(this, &GUID_NULL, &GUID_NULL, &v28);
      }
    }
    if ( !*((_QWORD *)this + 10) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xAF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0xE8);
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( *((_QWORD *)&v22 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
      return v12;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xB5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( *((_QWORD *)&v22 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
      return v13;
    }
    if ( v23 )
    {
      *((_BYTE *)this + 850) = 1;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        &v22,
        &v23);
    }
    else
    {
      v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v14 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                (__int64)this,
                (__int64)a2,
                a4,
                (__int64)&v22,
                0) )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xC6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
          if ( *((_QWORD *)&v22 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
          return v15;
        }
      }
      else
      {
        v16 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this, v25, 0LL);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          &v22,
          v16);
        if ( v26 )
          std::_Ref_count_base::_Decref(v26);
        if ( !(_QWORD)v22 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
          if ( *((_QWORD *)&v22 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
          return 2277842947LL;
        }
      }
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)(v22 + 40),
                0,
                (__int64)&v22,
                0);
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_180380830 + 1),
        *((_BYTE *)this + 336),
        *(_DWORD *)(v22 + 32));
LABEL_65:
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( *((_QWORD *)&v22 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( *((_QWORD *)&v22 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
      result = 2147942408LL;
    }
    else
    {
      v20 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v22 + 40), v18, v19);
      v21 = v20;
      if ( v20 >= 0 )
        goto LABEL_65;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v20);
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( *((_QWORD *)&v22 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v22 + 1));
      result = v21;
    }
  }
  catch ( ... )
  {
    LODWORD(v28) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xED,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v8);
    return (unsigned int)v28;
  }
  return result;
}
