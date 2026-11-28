/*
 * XREFs of ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014AC0C
 * Callers:
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18014A9D0 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180149458 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x18014A790 (-StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(
        Microsoft::Diagnostics::AotSlot *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  _QWORD *v7; // rdx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 result; // rax
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 *v15; // rax
  int started; // eax
  __int64 v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  unsigned int v20; // ebx
  __int128 v21; // [rsp+38h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-28h]
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base *v25; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v27; // [rsp+80h] [rbp+8h] BYREF
  __int64 v28; // [rsp+90h] [rbp+18h] BYREF

  v28 = (__int64)a3;
  try
  {
    LODWORD(v28) = 0;
    v21 = 0LL;
    (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, __int64 *))(*(_QWORD *)this + 48LL))(this, &v22);
    if ( v22 )
    {
      if ( *((_QWORD *)this + 3) == *(_QWORD *)(v22 + 32) )
      {
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        if ( *((_QWORD *)&v21 + 1) )
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
        return 2147942583LL;
      }
    }
    else
    {
      v7 = (_QWORD *)((char *)this + 8);
      v11 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v11 )
        v11 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v11 )
      {
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               v7,
               (__int64 *)this + 3,
               0LL,
               0) )
        {
          if ( v23 )
            std::_Ref_count_base::_Decref(v23);
          if ( *((_QWORD *)&v21 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
          return 2147942583LL;
        }
        v27 = 0LL;
        (*(void (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
          this,
          &GUID_NULL,
          &GUID_NULL,
          &v27);
      }
    }
    if ( !*((_QWORD *)this + 10) )
    {
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v21 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
      return 2147942632LL;
    }
    if ( !Microsoft::Diagnostics::AotSlot::IsAotPermitted(this, (__int64)v7, v8, v9) )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              177LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)5);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v21 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
      return v12;
    }
    if ( v22 )
    {
      *((_BYTE *)this + 554) = 1;
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        &v21,
        &v22);
    }
    else
    {
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v13 && *a4 )
      {
        if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                (__int64)this,
                a2,
                (__int64 *)a4,
                (__int64)&v21,
                0) )
        {
          v14 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  194LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v23 )
            std::_Ref_count_base::_Decref(v23);
          if ( *((_QWORD *)&v21 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
          return v14;
        }
      }
      else
      {
        v15 = Microsoft::Diagnostics::AotSlot::PickAot(this, &v24, 0LL);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v21,
          v15);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
        if ( !(_QWORD)v21 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)0x87C52003LL);
          if ( v23 )
            std::_Ref_count_base::_Decref(v23);
          if ( *((_QWORD *)&v21 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
          return 2277842947LL;
        }
      }
    }
    started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                this,
                (const struct _GUID *)(v21 + 40),
                0LL,
                (char **)&v21,
                (unsigned int *)&v28,
                0);
    if ( started >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
        (__int64)*(&xmmword_1802D6838 + 1),
        *((_BYTE *)this + 556),
        v28);
LABEL_65:
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v21 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
      return 0LL;
    }
    if ( started == -2147024888 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)0x80070008LL);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v21 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
      result = 2147942408LL;
    }
    else
    {
      v19 = Microsoft::Diagnostics::AotSlot::StartAnyAot(this, (const struct _GUID *)(v21 + 40), v17, v18);
      v20 = v19;
      if ( v19 >= 0 )
        goto LABEL_65;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v19);
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( *((_QWORD *)&v21 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
      result = v20;
    }
  }
  catch ( ... )
  {
    LODWORD(v28) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE9,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                     (const char *)v9);
    return (unsigned int)v28;
  }
  return result;
}
