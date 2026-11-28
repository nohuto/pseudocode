/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4
 * Callers:
 *     _lambda_97833699daff75f0dd48f911253ae5b7_::operator() @ 0x18001E910 (_lambda_97833699daff75f0dd48f911253ae5b7_--operator().c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180053844 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A674 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801C9FE4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BCAC (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180026130 (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800519D8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___ @ 0x180052538 (wil--details--ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___--_ScopeExitFn__lambda_42a4.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180052B78 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x180052D10 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180052D54 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180052E6C (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180052EA0 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800532F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065F34 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18006D968 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x1800C9AF0 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C9B10 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V-$basic_string_view@.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1801D50D4 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801F964C (-UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180202AB0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  _OWORD *v8; // rax
  _BYTE *v9; // rdx
  struct _Mtx_internal_imp_t **v10; // rsi
  struct _Mtx_internal_imp_t *v11; // rcx
  struct _Mtx_internal_imp_t *v12; // rax
  __int64 v13; // rbx
  char *Persistence; // rax
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rax
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  char v22; // al
  char *GuidString; // rax
  char *v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::HeartBeat *v27; // rax
  unsigned int v28; // ebx
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rdx
  struct _Mtx_internal_imp_t *v32; // rcx
  struct _Mtx_internal_imp_t *v33; // rax
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // r12
  unsigned __int64 v35; // r14
  __m128i *FullyQualifiedName; // rax
  __int64 *v37; // rax
  __m128i v38; // xmm1
  char *v39; // rax
  __int64 v40; // r15
  __int64 v41; // rsi
  __int64 v42; // r8
  const char *v43; // r9
  char *StorageBufferType; // rax
  __int64 v45; // r8
  const char *v46; // r9
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  char v50; // [rsp+50h] [rbp-158h] BYREF
  _BYTE v51[15]; // [rsp+51h] [rbp-157h] BYREF
  __int64 v52[2]; // [rsp+60h] [rbp-148h] BYREF
  _Mtx_t v53[2]; // [rsp+70h] [rbp-138h] BYREF
  _QWORD *v54; // [rsp+88h] [rbp-120h] BYREF
  char v55; // [rsp+90h] [rbp-118h]
  _QWORD v56[2]; // [rsp+98h] [rbp-110h] BYREF
  char v57[16]; // [rsp+A8h] [rbp-100h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-F0h]
  size_t v59[2]; // [rsp+C8h] [rbp-E0h] BYREF
  unsigned __int64 v60; // [rsp+D8h] [rbp-D0h]
  _BYTE pData[32]; // [rsp+F0h] [rbp-B8h] BYREF
  _DWORD *v62; // [rsp+110h] [rbp-98h]
  __int64 v63; // [rsp+118h] [rbp-90h]
  __int64 v64; // [rsp+120h] [rbp-88h]
  _DWORD v65[2]; // [rsp+128h] [rbp-80h] BYREF
  _DWORD *v66; // [rsp+130h] [rbp-78h]
  __int64 v67; // [rsp+138h] [rbp-70h]
  struct _Mtx_internal_imp_t **v68; // [rsp+140h] [rbp-68h]
  _DWORD v69[2]; // [rsp+148h] [rbp-60h] BYREF
  char *v70; // [rsp+150h] [rbp-58h]
  __int64 v71; // [rsp+158h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v56[1] = -2LL;
  v56[0] = a3;
  v54 = v56;
  v55 = 1;
  if ( (*((_BYTE *)a2 + 381) & 0x20) != 0
    || *(_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2) == *(_OWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid )
  {
    wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___((__int64)&v54);
    return 0LL;
  }
  else
  {
    if ( v56[0] )
    {
      v8 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v56[0] + 72LL))(v56[0]);
      v9 = (_BYTE *)*((_QWORD *)a2 + 65);
      if ( *((_BYTE **)a2 + 66) == v9 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)a2 + 64, v9, v8);
      }
      else
      {
        *(_OWORD *)v9 = *v8;
        *((_QWORD *)a2 + 65) += 16LL;
      }
    }
    v10 = (struct _Mtx_internal_imp_t **)((char *)a2 + 160);
    v11 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 160);
    if ( *((_QWORD *)a2 + 23) >= 8uLL )
      v11 = *v10;
    v12 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 22);
    v53[0] = v11;
    v53[1] = v12;
    *(_OWORD *)v52 = *(_OWORD *)v53;
    v13 = xmmword_180345050;
    Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, &v50, v6, v7);
    if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(v13, (__int128 *)v52, *Persistence) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
      {
        v15 = *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v52) + 2);
        v16 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v53);
        v62 = v65;
        v63 = 2LL;
        v64 = v16;
        v65[0] = 2 * v15;
        v65[1] = 0;
        v19 = *((_QWORD *)a2 + 22);
        if ( *((_QWORD *)a2 + 23) >= 8uLL )
          v10 = (struct _Mtx_internal_imp_t **)*v10;
        v66 = v69;
        v67 = 2LL;
        v68 = v10;
        v69[0] = 2 * v19;
        v69[1] = 0;
        v50 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, v51, v17, v18);
        v70 = &v50;
        v71 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AADE7, v20, v21, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___((__int64)&v54);
      return 0LL;
    }
    else
    {
      v22 = *((_BYTE *)a2 + 381);
      if ( (v22 & 0x10) != 0 )
      {
        Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(*(&xmmword_180344FD0 + 1), *((_QWORD *)a2 + 60));
        v22 = *((_BYTE *)a2 + 381);
      }
      if ( (v22 & 0x40) != 0 )
      {
        GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((char *)v59, 1);
        v24 = GuidString;
        if ( *((_QWORD *)GuidString + 3) >= 8uLL )
          v24 = *(char **)GuidString;
        std::wstring::assign((char *)a2 + 400, v24, *((_QWORD *)GuidString + 2));
        std::wstring::_Tidy_deallocate((__int64)v59);
      }
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a2);
      if ( Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
             (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6704),
             a2) )
      {
        if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
        {
          v30 = (__int64)*(&xmmword_180345010 + 1);
          LOBYTE(v31) = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, v51, v25, v26);
          v29 = Microsoft::Diagnostics::TenantManager::ResolveEventStore(v30, v31);
        }
        else
        {
          v29 = qword_180344F88;
        }
        v32 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 128);
        if ( *((_QWORD *)a2 + 19) >= 8uLL )
          v32 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 16);
        v33 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 18);
        v53[0] = v32;
        v53[1] = v33;
        *(_OWORD *)v52 = *(_OWORD *)v53;
        HeartBeat = (Microsoft::Diagnostics::HeartBeat *)Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(
                                                           xmmword_180344FD0,
                                                           v52);
        v53[0] = (_Mtx_t)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 120LL))(v29);
        LOBYTE(v53[1]) = 0;
        Microsoft::Diagnostics::IAsimovEvent::Render(a2, (__int64)v53);
        v35 = v60;
        if ( (*((_BYTE *)a2 + 381) & 2) != 0 )
        {
          FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v52);
        }
        else
        {
          v37 = &qword_180345B10;
          if ( (unsigned __int64)qword_180345B28 >= 8 )
            v37 = (__int64 *)qword_180345B10;
          v52[0] = (__int64)v37;
          v52[1] = qword_180345B20;
          FullyQualifiedName = (__m128i *)v52;
        }
        v38 = *FullyQualifiedName;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v57 = 0;
        std::wstring::assign(v57, (const void *)v38.m128i_i64[0], _mm_srli_si128(v38, 8).m128i_u64[0]);
        v39 = v57;
        if ( si128.m128i_i64[1] >= 8uLL )
          v39 = *(char **)v57;
        v52[0] = (__int64)v39;
        v52[1] = si128.m128i_i64[0];
        v40 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
        v41 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
        StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, &v50, v42, v43);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
          (volatile __int64 *)this,
          v59,
          (__int64)a2,
          v41,
          v40,
          (__m128i *)v52,
          *StorageBufferType,
          HeartBeat,
          v29);
        std::wstring::_Tidy_deallocate((__int64)v57);
        std::string::_Tidy_deallocate((__int64)v59);
        if ( LOBYTE(v53[1]) )
        {
          v47 = _Mtx_unlock(v53[0]);
          if ( v47 )
            std::_Throw_C_error(v47);
        }
        if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
          Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(*(&xmmword_180344FF0 + 1), a2, v35);
        *((_BYTE *)a2 + 381) |= 0x20u;
        LOBYTE(v48) = *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, v51, v45, v46);
        Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v49, v48);
        wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___((__int64)&v54);
        return 0LL;
      }
      else
      {
        v27 = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(xmmword_180344FD0, 0LL);
        Microsoft::Diagnostics::HeartBeat::IncreasePrivacyBlockedCounter(v27);
        v28 = wil::details::in1diag3::Return_Win32(
                retaddr,
                126LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                (const char *)0x510);
        wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___((__int64)&v54);
        return v28;
      }
    }
  }
}
