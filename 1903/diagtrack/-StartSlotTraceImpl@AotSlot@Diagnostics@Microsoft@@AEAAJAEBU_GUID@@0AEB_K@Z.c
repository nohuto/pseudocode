/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3A44
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801A3740 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B4E4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A219C (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2C54 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1801A3520 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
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
  __int64 v12; // rax
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 *v17; // rax
  int started; // eax
  __int64 v19; // r8
  std::_Ref_count_base *v20; // r9
  int v21; // eax
  unsigned int v22; // ebx
  __int128 v23; // [rsp+38h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-28h]
  const GUID *v26; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const struct _GUID *v29; // [rsp+90h] [rbp+18h] BYREF

  v29 = a3;
  v23 = 0LL;
  try
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 48LL))(this);
    if ( v24 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v24 + 24) )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               159LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
               (const char *)0xB7);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        if ( *((_QWORD *)&v23 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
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
        v29 = (const struct _GUID *)*((_QWORD *)this + 3);
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (__int64 *)&v29,
               0LL,
               0) )
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  167LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0xB7);
          if ( v25 )
            std::_Ref_count_base::_Decref(v25);
          if ( *((_QWORD *)&v23 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
          return v11;
        }
        v12 = *(_QWORD *)this;
        v29 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const struct _GUID **))(v12 + 32))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v29);
      }
    }
    if ( !*((_QWORD *)this + 10) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              177LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0xE8);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
      return v13;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              183LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
      return v14;
    }
    if ( v24 )
    {
      *((_BYTE *)this + 850) = 1;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v23,
        &v24);
    }
    else
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v15 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                (__int64)this,
                (__int64)a2,
                (__int64 *)a4,
                &v23,
                0) )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  200LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v25 )
            std::_Ref_count_base::_Decref(v25);
          if ( *((_QWORD *)&v23 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
          return v16;
        }
      }
      else
      {
        v17 = (__int64 *)Microsoft::Diagnostics::AotSlot::PickAot(this, &v26, 0LL);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v23,
          v17);
        if ( v27 )
          std::_Ref_count_base::_Decref(v27);
        if ( !(_QWORD)v23 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v25 )
            std::_Ref_count_base::_Decref(v25);
          if ( *((_QWORD *)&v23 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
          return 2277842947LL;
        }
      }
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)(v23 + 36),
                0,
                (__int64)&v23,
                0);
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)xmmword_180381290,
        *((_BYTE *)this + 336),
        *(_DWORD *)(v23 + 32));
LABEL_65:
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
      result = 2147942408LL;
    }
    else
    {
      v21 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v23 + 36), v19, v20);
      v22 = v21;
      if ( v21 >= 0 )
        goto LABEL_65;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v21);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      if ( *((_QWORD *)&v23 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v23 + 1));
      result = v22;
    }
  }
  catch ( ... )
  {
    LODWORD(v29) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xEF,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v8);
    return (unsigned int)v29;
  }
  return result;
}
