/*
 * XREFs of ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1800B4B30 (-ProcessInProcTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CAXAEAUAgentTelemetryEventMes.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18017510C (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEBU2@@Z @ 0x180040B10 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEB.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800415D4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041728 (-GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV-$basic_stri.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x1800417D8 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180041808 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VTriggerPersistence@23@@Z @ 0x180041964 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x180041DA4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005B900 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferType@23@@Z @ 0x18017FB68 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@VStorageBufferTyp.c)
 *     ?UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18019D7D8 (-UpdateTriggerLatency@LatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1801A68E8 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(
        Microsoft::Diagnostics::AsimovEventSerializer *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3)
{
  Microsoft::Diagnostics::UtcWatchdog *v4; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v10; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rbx
  char *Persistence; // rax
  const WCHAR *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 FullyQualifiedName; // rax
  __int64 v19; // r8
  const char *v20; // r9
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  Microsoft::Diagnostics::UtcWatchdog *v23; // rbx
  char v24; // al
  char *GuidString; // rbx
  __int64 v26; // rbx
  Microsoft::Diagnostics::TenantManager *v27; // rbx
  __int64 v28; // rdx
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // r13
  unsigned __int64 v30; // r14
  unsigned __int64 *v31; // rax
  __int64 v32; // r12
  __int64 v33; // r15
  __int64 v34; // r8
  const char *v35; // r9
  char *StorageBufferType; // rax
  __int64 v37; // r8
  const char *v38; // r9
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v42; // rbx
  char v43; // [rsp+50h] [rbp-188h] BYREF
  char v44; // [rsp+51h] [rbp-187h] BYREF
  char v45; // [rsp+52h] [rbp-186h] BYREF
  _BYTE v46[2]; // [rsp+53h] [rbp-185h] BYREF
  char v47; // [rsp+55h] [rbp-183h] BYREF
  _BYTE v48[2]; // [rsp+56h] [rbp-182h] BYREF
  const struct Microsoft::Diagnostics::IScenarioDef *v49; // [rsp+58h] [rbp-180h] BYREF
  ULONGLONG v50; // [rsp+60h] [rbp-178h] BYREF
  ULONGLONG v51; // [rsp+68h] [rbp-170h]
  const struct Microsoft::Diagnostics::IScenarioDef **v52; // [rsp+78h] [rbp-160h]
  char v53; // [rsp+80h] [rbp-158h]
  ULONGLONG UnbiasedTime; // [rsp+88h] [rbp-150h] BYREF
  ULONGLONG v55; // [rsp+90h] [rbp-148h] BYREF
  ULONGLONG v56; // [rsp+98h] [rbp-140h] BYREF
  _Mtx_t v57; // [rsp+A0h] [rbp-138h] BYREF
  char v58; // [rsp+A8h] [rbp-130h]
  __int64 v59; // [rsp+B0h] [rbp-128h]
  __int64 v60[2]; // [rsp+B8h] [rbp-120h] BYREF
  __m128i v61; // [rsp+C8h] [rbp-110h]
  char v62[32]; // [rsp+D8h] [rbp-100h] BYREF
  __int128 v63; // [rsp+F8h] [rbp-E0h] BYREF
  __m128i si128; // [rsp+108h] [rbp-D0h]
  size_t v65[2]; // [rsp+118h] [rbp-C0h] BYREF
  unsigned __int64 v66; // [rsp+128h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+140h] [rbp-98h] BYREF
  _BYTE v68[16]; // [rsp+160h] [rbp-78h] BYREF
  _BYTE v69[16]; // [rsp+170h] [rbp-68h] BYREF
  char *v70; // [rsp+180h] [rbp-58h]
  __int64 v71; // [rsp+188h] [rbp-50h]

  v59 = -2LL;
  v51 = (ULONGLONG)this;
  v49 = a3;
  v52 = &v49;
  v53 = 1;
  if ( (*((_BYTE *)a2 + 381) & 0x20) != 0 )
  {
    v53 = 0;
    if ( !a3 )
    {
      v4 = xmmword_1802D68E8;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      *((_QWORD *)v4 + 29) = UnbiasedTime;
    }
    return 0LL;
  }
  else
  {
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    v9 = *v6 - *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1;
    if ( *v6 == *(_QWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data1 )
      v9 = v6[1] - *(_QWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4;
    if ( v9 )
    {
      if ( v49 )
      {
        v11 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v49 + 16LL))(v49);
        std::vector<_GUID>::emplace_back<_GUID const &>((__int64)a2 + 440, v11);
      }
      v12 = (__int64)*(&xmmword_1802D68E8 + 1);
      Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, &v44, v7, v8);
      v14 = (const WCHAR *)((char *)a2 + 160);
      if ( Microsoft::Diagnostics::KillSwitchManager::IsKilled(v12, (_QWORD *)a2 + 20, *Persistence) )
      {
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
        {
          FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
          if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
            FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, (LPCWSTR)FullyQualifiedName);
          if ( *((_QWORD *)a2 + 23) >= 8uLL )
            v14 = *(const WCHAR **)v14;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, v14);
          v43 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a2, &v45, v19, v20);
          v70 = &v43;
          v71 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A520, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v53 = 0;
        if ( !v49 )
        {
          v23 = xmmword_1802D68E8;
          v56 = 0LL;
          QueryUnbiasedInterruptTime(&v56);
          *((_QWORD *)v23 + 29) = v56;
        }
        return 0LL;
      }
      else
      {
        v24 = *((_BYTE *)a2 + 381);
        if ( (v24 & 0x10) != 0 )
        {
          Microsoft::Diagnostics::LatencyData::UpdateTriggerLatency(xmmword_1802D6878, *((_QWORD *)a2 + 54));
          v24 = *((_BYTE *)a2 + 381);
        }
        if ( (v24 & 0x40) != 0 )
        {
          GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v62, 1);
          std::wstring::operator=((_OWORD *)a2 + 24, (__int64)GuidString);
          std::wstring::_Tidy_deallocate((__int64)GuidString);
        }
        if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
        {
          v27 = xmmword_1802D68B8;
          LOBYTE(v28) = *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, v46, v16, v17);
          v26 = Microsoft::Diagnostics::TenantManager::ResolveEventStore(v27, v28);
        }
        else
        {
          v26 = xmmword_1802D6828;
        }
        HeartBeat = Microsoft::Diagnostics::AsimovEventSerializer::GetHeartBeat(v15, (const unsigned __int16 *)a2 + 64);
        v57 = (_Mtx_t)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 104LL))(v26);
        v58 = 0;
        Microsoft::Diagnostics::IAsimovEvent::Render(a2, (__int64)&v57);
        v30 = v66;
        if ( (*((_BYTE *)a2 + 381) & 2) != 0 )
          v31 = (unsigned __int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        else
          v31 = qword_1802D5C50;
        std::wstring::wstring((__int64)&v63, (__int64)v31);
        v50 = (ULONGLONG)v60;
        v46[1] = 0;
        *(_OWORD *)v60 = v63;
        v61 = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v63) = 0;
        v32 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
        v33 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 48LL))(a2);
        StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, &v47, v34, v35);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
          (volatile __int64 *)v51,
          v65,
          (__int64)a2,
          v33,
          v32,
          (__int64)v60,
          *StorageBufferType,
          HeartBeat,
          v26);
        std::wstring::_Tidy_deallocate((__int64)&v63);
        std::string::_Tidy_deallocate((__int64)v65);
        if ( v58 )
        {
          v39 = _Mtx_unlock(v57);
          if ( v39 )
            std::_Throw_C_error(v39);
        }
        if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
          Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(xmmword_1802D6898, a2, v30);
        *((_BYTE *)a2 + 381) |= 0x20u;
        LOBYTE(v40) = *Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a2, v48, v37, v38);
        Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v41, v40);
        v53 = 0;
        if ( !v49 )
        {
          v42 = xmmword_1802D68E8;
          v50 = 0LL;
          QueryUnbiasedInterruptTime(&v50);
          *((_QWORD *)v42 + 29) = v50;
        }
        return 0LL;
      }
    }
    else
    {
      v53 = 0;
      if ( !v49 )
      {
        v10 = xmmword_1802D68E8;
        v55 = 0LL;
        QueryUnbiasedInterruptTime(&v55);
        *((_QWORD *)v10 + 29) = v55;
      }
      return 0LL;
    }
  }
}
