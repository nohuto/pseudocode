/*
 * XREFs of ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18006D97C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F53F8 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FCA40 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FF4A0 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x1801B7D7C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801BAAA8 (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C8DB4 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D06EC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802055F4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205798 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205960 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18020DF78 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18022938C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
        __int64 a1,
        __int64 *a2,
        char a3,
        char a4,
        char a5,
        unsigned __int64 a6)
{
  char v7; // r14
  unsigned __int8 v10; // r15
  int v11; // r14d
  __int64 v12; // rdi
  __int64 v13; // rcx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  __m256i *v16; // rcx
  __int64 v17; // r15
  unsigned int v18; // eax
  char v19; // r8
  SIZE_T v20; // rdi
  void **p_lpMem; // rdx
  __int64 v22; // rdx
  Microsoft::Diagnostics::AppIdMetadata *v23; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v24; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v25; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v26; // rax
  Microsoft::Diagnostics::WerUploadTimesMetadata *v27; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rax
  __int64 v32; // rdx
  volatile signed __int32 *v33; // rax
  int Tenant; // eax
  __int64 v35; // r14
  __m256i *v36; // rdi
  __int64 v37; // rdx
  char *v38; // rcx
  __int64 v39; // rdi
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v41; // rcx
  volatile signed __int32 *v42; // rax
  char v43; // di
  __int64 v44; // rax
  Microsoft::Diagnostics::EventMonitorManager *v45; // rdi
  char v46[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v47; // [rsp+34h] [rbp-CCh]
  __m256i *v48; // [rsp+38h] [rbp-C8h] BYREF
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  void *v50; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+50h] [rbp-B0h]
  unsigned int v52; // [rsp+54h] [rbp-ACh]
  char v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  std::_Ref_count_base *v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v59; // [rsp+88h] [rbp-78h]
  void *lpMem; // [rsp+90h] [rbp-70h] BYREF
  int v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  char v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  __int128 v65; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-10h] BYREF
  char pData[32]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD *v71; // [rsp+120h] [rbp+20h]
  __int64 v72; // [rsp+128h] [rbp+28h]
  __int64 v73; // [rsp+130h] [rbp+30h]
  _DWORD v74[2]; // [rsp+138h] [rbp+38h] BYREF
  int *v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v64 = -2LL;
  v7 = a3;
  v46[0] = a3;
  v10 = 0;
  v47 = 0;
  if ( a5 )
  {
    if ( a4 || a3 || (*(_BYTE *)(*a2 + 573) & 0x10) != 0 )
      v10 = 1;
    v11 = 5;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
    {
      v12 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v67) + 1);
      v13 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v68);
      v71 = v74;
      v72 = 2LL;
      v73 = v13;
      v74[0] = 2 * v12;
      v74[1] = 0;
      v49 = v10;
      v75 = &v49;
      v76 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E76E3, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v16 = (__m256i *)*((_QWORD *)&xmmword_180386480 + 1);
    v48 = (__m256i *)*((_QWORD *)&xmmword_180386480 + 1);
    if ( v10 )
    {
      v17 = *a2;
      v50 = 0LL;
      v18 = *(_DWORD *)(v17 + 16);
      v51 = v18;
      v52 = v18;
      v19 = *(_BYTE *)(v17 + 24);
      v53 = v19;
      if ( v18 )
      {
        v20 = 4LL * v18;
        v50 = JsonInternal::PodVectorBase::Reallocate(0LL, v20, v19);
        memcpy_0(v50, *(const void **)(v17 + 8), v20);
        v16 = v48;
      }
      p_lpMem = &v50;
    }
    else
    {
      v22 = *a2;
      lpMem = *(void **)(*a2 + 8);
      v61 = *(_DWORD *)(v22 + 16);
      v62 = *(_DWORD *)(v22 + 20);
      v63 = *(_BYTE *)(v22 + 24);
      *(_QWORD *)(v22 + 8) = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      *(_BYTE *)(v22 + 24) = 0;
      p_lpMem = &lpMem;
      v11 = 2;
    }
    v47 = v11;
    Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(v16, (__int64)p_lpMem);
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      v47 = v11;
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    if ( (v11 & 1) != 0 )
      JsonInternal::PodVectorBase::Deallocate(v50);
    v7 = v46[0];
  }
  if ( a4 )
  {
    v23 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)xmmword_1803863B0 + 8);
    v24 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v23, v24) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v23, (const struct Microsoft::Diagnostics::ITriggerInst *)*a2);
    v25 = *(&xmmword_1803863F0 + 1);
    v26 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v25, v26) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(v25, (const struct Microsoft::Diagnostics::ITriggerInst *)*a2);
    v27 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)xmmword_1803863B0 + 9);
    v28 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v27, v28) )
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        v27,
        (const struct Microsoft::Diagnostics::ITriggerInst *)*a2);
    v29 = qword_180386368 + 264;
    v30 = *a2;
    v31 = (volatile signed __int32 *)a2[1];
    if ( v31 )
    {
      _InterlockedIncrement(v31 + 2);
      v31 = (volatile signed __int32 *)a2[1];
    }
    v54 = v30;
    v55 = (std::_Ref_count_base *)v31;
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v29, &v54);
    if ( v55 )
      std::_Ref_count_base::_Decref(v55);
  }
  if ( v7 || (*(_BYTE *)(*a2 + 573) & 0x10) != 0 )
  {
    v32 = *a2;
    if ( *(char *)(*a2 + 573) >= 0 )
    {
      v48 = 0LL;
      v65 = *(_OWORD *)&off_1802A29D0;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180386410 + 1), &v65, &v48);
      if ( Tenant < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1573LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Tenant);
      v35 = qword_180386368 + 104;
      v36 = v48;
      if ( v48 )
      {
        v37 = *a2;
        v38 = (char *)(*a2 + 320);
        if ( *(_QWORD *)(*a2 + 344) >= 8uLL )
          v38 = *(char **)(v37 + 320);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v38, *(_QWORD *)(v37 + 336), (char *)L"P-WDATP", 7LL) )
          v35 = v36[21].m256i_i64[3];
      }
      v39 = *a2;
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      *(_QWORD *)(v39 + 832) = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(a6, CurrentThreadCycleTime);
      v41 = *a2;
      v42 = (volatile signed __int32 *)a2[1];
      if ( v42 )
      {
        _InterlockedIncrement(v42 + 2);
        v42 = (volatile signed __int32 *)a2[1];
      }
      v58 = v41;
      v59 = (std::_Ref_count_base *)v42;
      v43 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v35, &v58);
      if ( v59 )
        std::_Ref_count_base::_Decref(v59);
      if ( v43 )
      {
        v44 = *a2;
        if ( (*(_BYTE *)(*a2 + 573) & 2) != 0 )
        {
          v45 = xmmword_180386420;
          v66 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v69);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v45, &v66, 1LL, 1LL);
          v44 = *a2;
        }
        Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(
          *(&xmmword_1803863F0 + 1),
          *(_QWORD *)(v44 + 832));
      }
      else
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*a2 + 8LL))(*a2, v46) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
      }
    }
    else
    {
      v33 = (volatile signed __int32 *)a2[1];
      if ( v33 )
      {
        _InterlockedIncrement(v33 + 2);
        v33 = (volatile signed __int32 *)a2[1];
      }
      v56 = v32;
      v57 = (std::_Ref_count_base *)v33;
      Microsoft::Diagnostics::TriggerAggregator::AddTrigger(a1 + 2096, &v56);
      if ( v57 )
        std::_Ref_count_base::_Decref(v57);
    }
  }
}
