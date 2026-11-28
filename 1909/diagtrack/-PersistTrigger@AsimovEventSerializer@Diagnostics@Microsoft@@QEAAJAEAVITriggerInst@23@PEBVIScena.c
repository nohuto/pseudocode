/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004DD88 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A9C4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D0F14 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001B87C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18004B5F0 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18004CD10 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18004CE98 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18004CED4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18004CFE4 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x18004D010 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18004D47C (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180055A4C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060AE8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BD7C4 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@V-$basic_string_view@.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x1801DE130 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180201F1C (-UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205A6C (-IncreasePrivacyBlockedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180211750 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  __int64 v5; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  _OWORD *v10; // rax
  _OWORD *v11; // rdx
  __int64 v12; // r14
  struct _Mtx_internal_imp_t *v13; // rbx
  struct _Mtx_internal_imp_t *v14; // rcx
  struct _Mtx_internal_imp_t *v15; // rax
  char *Persistence; // rax
  __int64 v17; // r14
  __int64 v18; // rax
  struct _Mtx_internal_imp_t *v19; // rcx
  bool v20; // cf
  struct _Mtx_internal_imp_t *v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  __int64 v24; // rbx
  char v25; // al
  char *GuidString; // rax
  char *v27; // rdx
  unsigned __int64 v28; // r8
  unsigned int v29; // esi
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // rdx
  struct _Mtx_internal_imp_t *v34; // rdx
  struct _Mtx_internal_imp_t *v35; // rax
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // r13
  unsigned __int64 v37; // r15
  __int128 *FullyQualifiedName; // rax
  __int64 *v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // r12
  __int64 v44; // r14
  char *StorageBufferType; // rax
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  char v50; // [rsp+50h] [rbp-278h] BYREF
  _Mtx_t v51[2]; // [rsp+60h] [rbp-268h] BYREF
  char v52; // [rsp+70h] [rbp-258h] BYREF
  char v53; // [rsp+71h] [rbp-257h] BYREF
  char v54; // [rsp+72h] [rbp-256h] BYREF
  char v55; // [rsp+73h] [rbp-255h] BYREF
  _BYTE v56[4]; // [rsp+74h] [rbp-254h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v57; // [rsp+78h] [rbp-250h] BYREF
  ULONGLONG v58; // [rsp+80h] [rbp-248h]
  const struct Microsoft::Diagnostics::IScenarioDef **v59; // [rsp+88h] [rbp-240h]
  char v60; // [rsp+90h] [rbp-238h]
  ULONGLONG UnbiasedTime; // [rsp+A0h] [rbp-228h] BYREF
  ULONGLONG v62; // [rsp+A8h] [rbp-220h] BYREF
  ULONGLONG v63; // [rsp+B0h] [rbp-218h] BYREF
  ULONGLONG v64; // [rsp+B8h] [rbp-210h] BYREF
  ULONGLONG v65; // [rsp+C0h] [rbp-208h] BYREF
  _QWORD v66[3]; // [rsp+C8h] [rbp-200h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-1E8h]
  __int64 v68; // [rsp+F0h] [rbp-1D8h]
  __int64 v69; // [rsp+F8h] [rbp-1D0h]
  struct _Mtx_internal_imp_t *v70; // [rsp+100h] [rbp-1C8h]
  __int128 v71; // [rsp+110h] [rbp-1B8h] BYREF
  char *v72; // [rsp+120h] [rbp-1A8h]
  unsigned __int64 v73; // [rsp+128h] [rbp-1A0h]
  __int128 v74; // [rsp+130h] [rbp-198h] BYREF
  __int128 v75; // [rsp+140h] [rbp-188h] BYREF
  __int64 v76[2]; // [rsp+150h] [rbp-178h] BYREF
  __int128 v77; // [rsp+160h] [rbp-168h] BYREF
  _OWORD v78[3]; // [rsp+170h] [rbp-158h] BYREF
  __int128 v79; // [rsp+1A0h] [rbp-128h] BYREF
  size_t v80[2]; // [rsp+1B0h] [rbp-118h] BYREF
  unsigned __int64 v81; // [rsp+1C0h] [rbp-108h]
  char v82[32]; // [rsp+1D0h] [rbp-F8h] BYREF
  _BYTE v83[32]; // [rsp+1F0h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+210h] [rbp-B8h] BYREF
  _DWORD *v85; // [rsp+230h] [rbp-98h]
  __int64 v86; // [rsp+238h] [rbp-90h]
  __int64 v87; // [rsp+240h] [rbp-88h]
  _DWORD v88[2]; // [rsp+248h] [rbp-80h] BYREF
  _DWORD *v89; // [rsp+250h] [rbp-78h]
  __int64 v90; // [rsp+258h] [rbp-70h]
  struct _Mtx_internal_imp_t *v91; // [rsp+260h] [rbp-68h]
  _DWORD v92[2]; // [rsp+268h] [rbp-60h] BYREF
  char *v93; // [rsp+270h] [rbp-58h]
  __int64 v94; // [rsp+278h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v68 = -2LL;
  v58 = (ULONGLONG)this;
  v57 = a3;
  v59 = &v57;
  v60 = 1;
  if ( (*((_BYTE *)a2 + 573) & 0x20) != 0 )
  {
    v60 = 0;
    if ( !a3 )
    {
      v5 = xmmword_180386440;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *(_QWORD *)(v5 + 232) = UnbiasedTime / 0x2710;
    }
    return 0LL;
  }
  else
  {
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
    v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
    if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
      v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
    if ( v8 )
    {
      if ( v57 )
      {
        v10 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v57 + 72LL))(v57);
        v11 = (_OWORD *)*((_QWORD *)a2 + 89);
        if ( *((_OWORD **)a2 + 90) == v11 )
        {
          std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((__int64 *)a2 + 88, (__int64)v11, v10);
        }
        else
        {
          *v11 = *v10;
          *((_QWORD *)a2 + 89) += 16LL;
        }
      }
      v12 = *((_QWORD *)&xmmword_180386440 + 1);
      v13 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 352);
      v14 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 352);
      if ( *((_QWORD *)a2 + 47) >= 8uLL )
        v14 = *(struct _Mtx_internal_imp_t **)v13;
      v15 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 46);
      v51[0] = v14;
      v51[1] = v15;
      v71 = *(_OWORD *)v51;
      Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, &v52);
      if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(v12, &v71, *Persistence) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v17 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v77) + 1);
          v69 = v17;
          v18 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, v78);
          v85 = v88;
          v86 = 2LL;
          v87 = v18;
          v88[0] = 2 * v17;
          v88[1] = 0;
          v19 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 352);
          v20 = *((_QWORD *)a2 + 47) < 8uLL;
          if ( *((_QWORD *)a2 + 47) >= 8uLL )
            v19 = *(struct _Mtx_internal_imp_t **)v13;
          v21 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 46);
          v51[0] = v19;
          v51[1] = v21;
          v78[1] = *(_OWORD *)v51;
          v70 = v21;
          if ( !v20 )
            v13 = *(struct _Mtx_internal_imp_t **)v13;
          v51[0] = v13;
          v51[1] = v21;
          v78[2] = *(_OWORD *)v51;
          v89 = v92;
          v90 = 2LL;
          v91 = v13;
          v92[0] = 2 * (_DWORD)v21;
          v92[1] = 0;
          v50 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, &v53);
          v93 = &v50;
          v94 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8E36, v22, v23, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v60 = 0;
        if ( !v57 )
        {
          v24 = xmmword_180386440;
          v63 = 0LL;
          QueryUnbiasedInterruptTime(&v63);
          *(_QWORD *)(v24 + 232) = v63 / 0x2710;
        }
        return 0LL;
      }
      else
      {
        v25 = *((_BYTE *)a2 + 573);
        if ( (v25 & 0x10) != 0 )
        {
          Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(*(&xmmword_1803863D0 + 1), *((_QWORD *)a2 + 84));
          v25 = *((_BYTE *)a2 + 573);
        }
        if ( (v25 & 0x40) != 0 )
        {
          GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v82, 1);
          v27 = GuidString;
          if ( *((_QWORD *)GuidString + 3) >= 8uLL )
            v27 = *(char **)GuidString;
          v28 = *((_QWORD *)GuidString + 2);
          v72 = v27;
          v73 = v28;
          std::wstring::assign((char *)a2 + 592, v27, v28);
          std::wstring::_Tidy_deallocate((__int64)v82);
        }
        Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(a2);
        if ( Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy(
               (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6712),
               a2) )
        {
          if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
          {
            v32 = (__int64)*(&xmmword_180386410 + 1);
            LOBYTE(v33) = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, &v54);
            v31 = Microsoft::Diagnostics::TenantManager::ResolveEventStore(v32, v33);
          }
          else
          {
            v31 = qword_180386388;
          }
          v34 = (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 320);
          if ( *((_QWORD *)a2 + 43) >= 8uLL )
            v34 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 40);
          v35 = (struct _Mtx_internal_imp_t *)*((_QWORD *)a2 + 42);
          v51[0] = v34;
          v51[1] = v35;
          v74 = *(_OWORD *)v51;
          HeartBeat = (Microsoft::Diagnostics::HeartBeat *)Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(
                                                             xmmword_1803863D0,
                                                             &v74);
          v51[0] = (_Mtx_t)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 120LL))(v31);
          LOBYTE(v51[1]) = 0;
          Microsoft::Diagnostics::IAsimovEvent::Render(a2, (__int64)v51);
          v37 = v81;
          if ( (*((_BYTE *)a2 + 573) & 2) != 0 )
          {
            FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v79);
          }
          else
          {
            v39 = &qword_180387180;
            if ( (unsigned __int64)qword_180387198 >= 8 )
              v39 = (__int64 *)qword_180387180;
            v66[0] = v39;
            v66[1] = qword_180387190;
            FullyQualifiedName = (__int128 *)v66;
          }
          v75 = *FullyQualifiedName;
          v40 = (_QWORD *)std::wstring::wstring((__int64)v83, (const void **)&v75);
          v41 = v40;
          if ( v40[3] >= 8uLL )
            v41 = (_QWORD *)*v40;
          v42 = v40[2];
          *(_QWORD *)&v67 = v41;
          *((_QWORD *)&v67 + 1) = v42;
          *(_OWORD *)v76 = v67;
          v43 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
          v44 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
          StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, &v55);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
            v58,
            v80,
            (__int64)a2,
            v44,
            v43,
            (const void **)v76,
            *StorageBufferType,
            HeartBeat,
            v31);
          std::wstring::_Tidy_deallocate((__int64)v83);
          std::string::_Tidy_deallocate((__int64)v80);
          if ( LOBYTE(v51[1]) )
          {
            v46 = _Mtx_unlock(v51[0]);
            if ( v46 )
              std::_Throw_C_error(v46);
          }
          if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
            Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(*(&xmmword_1803863F0 + 1), a2, v37);
          *((_BYTE *)a2 + 573) |= 0x20u;
          LOBYTE(v47) = *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, v56);
          Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v48, v47);
          v60 = 0;
          if ( !v57 )
          {
            v49 = xmmword_180386440;
            v65 = 0LL;
            QueryUnbiasedInterruptTime(&v65);
            *(_QWORD *)(v49 + 232) = v65 / 0x2710;
          }
          return 0LL;
        }
        else
        {
          Microsoft::Diagnostics::HeartBeat::IncreasePrivacyBlockedCounter(xmmword_1803863D0);
          v29 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  125LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                  (const char *)0x510);
          v60 = 0;
          if ( !v57 )
          {
            v30 = xmmword_180386440;
            v64 = 0LL;
            QueryUnbiasedInterruptTime(&v64);
            *(_QWORD *)(v30 + 232) = v64 / 0x2710;
          }
          return v29;
        }
      }
    }
    else
    {
      v60 = 0;
      if ( !v57 )
      {
        v9 = xmmword_180386440;
        v62 = 0LL;
        QueryUnbiasedInterruptTime(&v62);
        *(_QWORD *)(v9 + 232) = v62 / 0x2710;
      }
      return 0LL;
    }
  }
}
