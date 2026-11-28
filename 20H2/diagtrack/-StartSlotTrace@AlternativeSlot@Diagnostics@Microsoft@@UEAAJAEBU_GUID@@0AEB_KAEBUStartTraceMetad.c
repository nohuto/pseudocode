/*
 * XREFs of ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E54F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180071790 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B2190 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800E4DEC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800E64A4 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800E71F4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x18021DAC8 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  _QWORD *i; // rdx
  __int64 v9; // r9
  __int64 v11; // rax
  unsigned int *v12; // rax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // esi
  int started; // eax
  unsigned int v17; // esi
  int v18; // eax
  __m128i v19; // [rsp+40h] [rbp-898h] BYREF
  __m128i v20; // [rsp+50h] [rbp-888h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+60h] [rbp-878h] BYREF
  _QWORD v22[71]; // [rsp+70h] [rbp-868h] BYREF
  char v23; // [rsp+2ADh] [rbp-62Bh]
  void **v24; // [rsp+2B0h] [rbp-628h]
  void **v25; // [rsp+3B8h] [rbp-520h]
  char *v26; // [rsp+3C8h] [rbp-510h] BYREF
  char *v27; // [rsp+408h] [rbp-4D0h] BYREF
  __int128 v28[3]; // [rsp+448h] [rbp-490h] BYREF
  _BYTE v29[984]; // [rsp+480h] [rbp-458h] BYREF
  __int128 v30[3]; // [rsp+858h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8D8h] [rbp+0h]

  *(_OWORD *)v21 = 0LL;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (_QWORD *)this + 8,
    &v20,
    (__int64)a2);
  if ( v20.m128i_i64[0] != *((_QWORD *)this + 9) )
  {
    for ( i = *(_QWORD **)(v20.m128i_i64[0] + 32); i != *(_QWORD **)(v20.m128i_i64[0] + 40); i += 2 )
    {
      if ( !*a4 || *(_QWORD *)(*i + 24LL) == *a4 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v21, i);
        if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)0x87C52003LL);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          return 2277842947LL;
        }
        v11 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v11 )
          v11 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
        if ( !v11 )
          goto LABEL_24;
        if ( *((_QWORD *)this + 3) == *((_QWORD *)v21[0] + 3) )
        {
          v20.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceAlreadyRunning_0";
          v20.m128i_i64[1] = 48LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v29,
            (__int64)&v19,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          v20.m128i_i64[0] = (__int64)L"ScenarioId";
          v20.m128i_i64[1] = 10LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v29, v30, &v19, (char *)a2);
          v20.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
          v20.m128i_i64[1] = 18LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v29, v30, &v19, (char *)a3);
          v20.m128i_i64[0] = (__int64)L"OwnerScenario";
          v20.m128i_i64[1] = 13LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v29, v30, &v19, (char *)this + 8);
          v20.m128i_i64[0] = (__int64)L"OwnerScenarioInstanceId";
          v20.m128i_i64[1] = 23LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v29, v30, &v19, (char *)this + 856);
          v20.m128i_i64[0] = *((_QWORD *)this + 3);
          v19.m128i_i64[0] = (__int64)L"OwnerHash";
          v19.m128i_i64[1] = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
            (__int64)v29,
            v30,
            &v19,
            v20.m128i_i8);
          v19 = 0LL;
          v12 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                                  &v20,
                                  &v19);
          v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
                  *v12);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v13);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          return 0LL;
        }
        LOBYTE(v9) = *((_BYTE *)v21[0] + 6);
        v14 = Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(this, a2, a3, v9);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x44,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v14);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          return v15;
        }
        else
        {
LABEL_24:
          started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, 0);
          v17 = started;
          if ( started >= 0 )
          {
            Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
              (__int64)*(&xmmword_180385A10 + 1),
              *((_BYTE *)this + 336),
              *((_DWORD *)v21[0] + 8));
            *(struct _GUID *)((char *)this + 856) = *a3;
            v19.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStarted_0";
            v19.m128i_i64[1] = 41LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v22,
              &v19,
              0x1000000LL,
              0x400000000000LL,
              0,
              0,
              0,
              0);
            v22[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
            v24 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
            v23 |= 0x10u;
            v19.m128i_i64[0] = (__int64)L"ScenarioId";
            v19.m128i_i64[1] = 10LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, v28, &v19, (char *)a2);
            v19.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
            v19.m128i_i64[1] = 18LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v22, v28, &v19, (char *)a3);
            v19.m128i_i64[0] = (__int64)L"Hash";
            v19.m128i_i64[1] = 4LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (__int64)v22,
              v28,
              &v19,
              (char *)a4);
            v20.m128i_i32[0] = 0;
            v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
                    0);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x55,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate(&v27);
            v25 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
            std::wstring::_Tidy_deallocate(&v26);
            Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v22);
            if ( v21[1] )
              std::_Ref_count_base::_Decref(v21[1]);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x48,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)started);
            if ( v21[1] )
              std::_Ref_count_base::_Decref(v21[1]);
            return v17;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
    (const char *)0x87C51006LL);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  return 2277838854LL;
}
