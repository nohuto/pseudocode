/*
 * XREFs of ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800ABD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800ABC64 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800AC380 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800AC3CC (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800AD694 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x18021F2B8 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  __int64 i; // rdx
  __int64 v9; // r9
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // esi
  int started; // eax
  __int64 v16; // rdx
  unsigned int v17; // esi
  int v18; // eax
  __int128 v19; // [rsp+40h] [rbp-898h] BYREF
  __int128 v20; // [rsp+50h] [rbp-888h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+60h] [rbp-878h] BYREF
  _QWORD v22[71]; // [rsp+70h] [rbp-868h] BYREF
  char v23; // [rsp+2ADh] [rbp-62Bh]
  void **v24; // [rsp+2B0h] [rbp-628h]
  void **v25; // [rsp+3B8h] [rbp-520h]
  _BYTE v26[64]; // [rsp+3C8h] [rbp-510h] BYREF
  _BYTE v27[64]; // [rsp+408h] [rbp-4D0h] BYREF
  _BYTE v28[56]; // [rsp+448h] [rbp-490h] BYREF
  _BYTE v29[984]; // [rsp+480h] [rbp-458h] BYREF
  _BYTE v30[56]; // [rsp+858h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8D8h] [rbp+0h]

  *(_OWORD *)v21 = 0LL;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (_QWORD *)this + 8,
    &v20,
    (__int64)a2);
  if ( (_QWORD)v20 != *((_QWORD *)this + 9) )
  {
    for ( i = *(_QWORD *)(v20 + 32); i != *(_QWORD *)(v20 + 40); i += 16LL )
    {
      if ( !*a4 || *(_QWORD *)(*(_QWORD *)i + 24LL) == *a4 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v21);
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
          *(_QWORD *)&v20 = L"AlternativeSlot_AlternativeTraceAlreadyRunning_0";
          *((_QWORD *)&v20 + 1) = 48LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v29,
            (unsigned int)&v19,
            0x1000000,
            0,
            0,
            0,
            0);
          *(_QWORD *)&v20 = L"ScenarioId";
          *((_QWORD *)&v20 + 1) = 10LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29, (unsigned int)v30);
          *(_QWORD *)&v20 = L"ScenarioInstanceId";
          *((_QWORD *)&v20 + 1) = 18LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29, (unsigned int)v30);
          *(_QWORD *)&v20 = L"OwnerScenario";
          *((_QWORD *)&v20 + 1) = 13LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29, (unsigned int)v30);
          *(_QWORD *)&v20 = L"OwnerScenarioInstanceId";
          *((_QWORD *)&v20 + 1) = 23LL;
          v19 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v29, (unsigned int)v30);
          *(_QWORD *)&v20 = *((_QWORD *)this + 3);
          *(_QWORD *)&v19 = L"OwnerHash";
          *((_QWORD *)&v19 + 1) = 9LL;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v29, (unsigned int)v30);
          v19 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v20, &v19);
          v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v29);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v12);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          return 0LL;
        }
        LOBYTE(v9) = *((_BYTE *)v21[0] + 6);
        v13 = Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(this, a2, a3, v9);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x44,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v13);
          if ( v21[1] )
            std::_Ref_count_base::_Decref(v21[1]);
          return v14;
        }
        else
        {
LABEL_24:
          started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(this, 0);
          v17 = started;
          if ( started >= 0 )
          {
            LOBYTE(v16) = *((_BYTE *)this + 336);
            Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
              *(&xmmword_180380830 + 1),
              v16,
              *((unsigned int *)v21[0] + 8));
            *(struct _GUID *)((char *)this + 856) = *a3;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v22,
              0,
              0,
              0,
              0);
            v22[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
            v24 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
            v23 |= 0x10u;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v22, (unsigned int)v28);
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v22, (unsigned int)v28);
            *(_QWORD *)&v19 = L"Hash";
            *((_QWORD *)&v19 + 1) = 4LL;
            Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
              (unsigned int)v22,
              (unsigned int)v28);
            LODWORD(v20) = 0;
            v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v22);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x55,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v27);
            v25 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
            std::wstring::_Tidy_deallocate((__int64)v26);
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
