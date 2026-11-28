/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019B414
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019B110 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801849F4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180199B9C (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18019A664 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18019AEE4 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 *v13; // rax
  int started; // eax
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  __int128 v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v21; // [rsp+50h] [rbp-28h]
  __int64 v22; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base *v23; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const struct _GUID *v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = a3;
  v19 = 0LL;
  try
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *))(*(_QWORD *)this + 48LL))(this);
    if ( v20 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v20 + 24) )
      {
        if ( v21 )
          std::_Ref_count_base::_Decref(v21);
        return 2147942583LL;
      }
    }
    else
    {
      v9 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v9 )
        v9 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v9 )
      {
        v25 = (const struct _GUID *)*((_QWORD *)this + 3);
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (__int64 *)&v25,
               0LL,
               0) )
        {
          if ( v21 )
            std::_Ref_count_base::_Decref(v21);
          return 2147942583LL;
        }
        v25 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const struct _GUID **))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v25);
      }
    }
    if ( !*((_QWORD *)this + 10) )
    {
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      return 2147942632LL;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this) )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              185LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      return v10;
    }
    if ( v20 )
    {
      *((_BYTE *)this + 674) = 1;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v19,
        &v20);
    }
    else
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v11 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                (__int64)this,
                (__int64)a2,
                (__int64 *)a4,
                &v19,
                0) )
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  202LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v21 )
            std::_Ref_count_base::_Decref(v21);
          if ( *((_QWORD *)&v19 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
          return v12;
        }
      }
      else
      {
        v13 = Microsoft::Diagnostics::AotSlot::PickAot(this, &v22, 0LL);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v19,
          v13);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        if ( !(_QWORD)v19 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v21 )
            std::_Ref_count_base::_Decref(v21);
          if ( *((_QWORD *)&v19 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
          return 2277842947LL;
        }
      }
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)(v19 + 36),
                0,
                (__int64)&v19,
                0);
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)xmmword_180344FA0,
        *((_BYTE *)this + 336),
        *(_DWORD *)(v19 + 32));
LABEL_57:
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      if ( *((_QWORD *)&v19 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      if ( *((_QWORD *)&v19 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
      result = 2147942408LL;
    }
    else
    {
      v17 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v19 + 36), v15, v16);
      v18 = v17;
      if ( v17 >= 0 )
        goto LABEL_57;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v17);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      if ( *((_QWORD *)&v19 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v19 + 1));
      result = v18;
    }
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xF1,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     v7);
    return (unsigned int)v25;
  }
  return result;
}
