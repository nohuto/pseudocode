/*
 * XREFs of ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A6F4C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FB318 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FDC00 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x1801AA920 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801AD548 (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C237C (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C97BC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6AC8 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6C6C (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F6E34 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801FF268 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180211EE8 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3,
        char a4,
        unsigned __int64 a5)
{
  Microsoft::Diagnostics::AppIdMetadata *v8; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v9; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v10; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v11; // rax
  Microsoft::Diagnostics::WerUploadTimesMetadata *v12; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v13; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v14; // rcx
  volatile signed __int32 *v15; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rcx
  volatile signed __int32 *v17; // rax
  int Tenant; // eax
  __int64 v19; // r15
  const struct Microsoft::Diagnostics::ITriggerInst *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r11
  const struct Microsoft::Diagnostics::ITriggerInst *v23; // rdi
  unsigned __int64 CurrentThreadCycleTime; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rcx
  volatile signed __int32 *v26; // rax
  char v27; // di
  const struct Microsoft::Diagnostics::ITriggerInst *v28; // rax
  __int64 v29; // rdi
  _QWORD v30[2]; // [rsp+28h] [rbp-31h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v31; // [rsp+38h] [rbp-21h] BYREF
  std::_Ref_count_base *v32; // [rsp+40h] [rbp-19h]
  const struct Microsoft::Diagnostics::ITriggerInst *v33; // [rsp+48h] [rbp-11h] BYREF
  std::_Ref_count_base *v34; // [rsp+50h] [rbp-9h]
  const struct Microsoft::Diagnostics::ITriggerInst *v35; // [rsp+58h] [rbp-1h] BYREF
  std::_Ref_count_base *v36; // [rsp+60h] [rbp+7h]
  __int128 v37; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v38; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v39; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  char v41; // [rsp+C8h] [rbp+6Fh] BYREF

  v30[1] = -2LL;
  if ( a4 )
  {
    v8 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)xmmword_180344FB0 + 8);
    v9 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v8, v9) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v8, *a2);
    v10 = *(&xmmword_180344FF0 + 1);
    v11 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v10, v11) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(v10, *a2);
    v12 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)xmmword_180344FB0 + 9);
    v13 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 48LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v12, v13) )
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v12, *a2);
    v14 = *a2;
    v15 = (volatile signed __int32 *)a2[1];
    if ( v15 )
    {
      _InterlockedIncrement(v15 + 2);
      v15 = (volatile signed __int32 *)a2[1];
    }
    v31 = v14;
    v32 = (std::_Ref_count_base *)v15;
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(qword_180344F68 + 264, &v31);
    if ( v32 )
      std::_Ref_count_base::_Decref(v32);
  }
  if ( a3 || (*((_BYTE *)*a2 + 381) & 0x10) != 0 )
  {
    v16 = *a2;
    if ( *((char *)*a2 + 381) >= 0 )
    {
      v30[0] = 0LL;
      v37 = *(_OWORD *)&off_18026EC90;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180345010 + 1), &v37, v30);
      if ( Tenant < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1468LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Tenant);
      v19 = qword_180344F68 + 104;
      if ( v30[0] )
      {
        v20 = *a2;
        v21 = (__int64)*a2 + 128;
        if ( *((_QWORD *)*a2 + 19) >= 8uLL )
          v21 = *((_QWORD *)v20 + 16);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v21, *((_QWORD *)v20 + 18), L"P-WDATP", 7LL) )
          v19 = *(_QWORD *)(v22 + 640);
      }
      v23 = *a2;
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      *((_QWORD *)v23 + 80) = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(a5, CurrentThreadCycleTime);
      v25 = *a2;
      v26 = (volatile signed __int32 *)a2[1];
      if ( v26 )
      {
        _InterlockedIncrement(v26 + 2);
        v26 = (volatile signed __int32 *)a2[1];
      }
      v35 = v25;
      v36 = (std::_Ref_count_base *)v26;
      v27 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v19, &v35);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
      if ( v27 )
      {
        v28 = *a2;
        if ( (*((_BYTE *)*a2 + 381) & 2) != 0 )
        {
          v29 = (__int64)*(&xmmword_180345020 + 1);
          v38 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v39);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v29, &v38, 1LL, 1LL);
          v28 = *a2;
        }
        Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(
          *(&xmmword_180344FF0 + 1),
          *((_QWORD *)v28 + 80));
      }
      else
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char *))(*(_QWORD *)*a2 + 8LL))(
                         *a2,
                         &v41) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
      }
    }
    else
    {
      v17 = (volatile signed __int32 *)a2[1];
      if ( v17 )
      {
        _InterlockedIncrement(v17 + 2);
        v17 = (volatile signed __int32 *)a2[1];
      }
      v33 = v16;
      v34 = (std::_Ref_count_base *)v17;
      Microsoft::Diagnostics::TriggerAggregator::AddTrigger(a1 + 2192, &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
    }
  }
}
