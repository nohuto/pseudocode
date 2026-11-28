/*
 * XREFs of ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180154D10
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x1801551CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AE.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800D4328 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015896C (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016E5B8 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180174A74 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B224 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B3B0 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B500 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801A3E20 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VEventMonitorCounter@23@K@Z @ 0x1801B6F2C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        char a3,
        char a4)
{
  Microsoft::Diagnostics::AppIdMetadata *v7; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v8; // rax
  Microsoft::Diagnostics::UsageAnalyzer *v9; // rdi
  const struct Microsoft::Diagnostics::ITriggerDef *v10; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v11; // rcx
  volatile signed __int32 *v12; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // rcx
  volatile signed __int32 *v14; // rax
  const unsigned __int16 *v15; // rdi
  int Tenant; // eax
  __int64 v17; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v22; // rcx
  volatile signed __int32 *v23; // rax
  char v24; // di
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rcx
  Microsoft::Diagnostics::EventMonitorManager *v26; // rbx
  __int64 FullyQualifiedName; // rax
  struct Microsoft::Diagnostics::Tenant *v28[2]; // [rsp+20h] [rbp-48h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v29; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v30; // [rsp+38h] [rbp-30h]
  const struct Microsoft::Diagnostics::ITriggerInst *v31; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v32; // [rsp+48h] [rbp-20h]
  const struct Microsoft::Diagnostics::ITriggerInst *v33; // [rsp+50h] [rbp-18h] BYREF
  std::_Ref_count_base *v34; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v36; // [rsp+80h] [rbp+18h] BYREF

  v28[1] = (struct Microsoft::Diagnostics::Tenant *)-2LL;
  if ( a4 )
  {
    v7 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)*(&xmmword_1802D6848 + 1) + 8);
    v8 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 40LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v7, v8) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v7, *a2);
    v9 = xmmword_1802D6898;
    v10 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 40LL))(*a2);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v9, v10) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(v9, *a2);
    v11 = *a2;
    v12 = (volatile signed __int32 *)a2[1];
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 2);
      v12 = (volatile signed __int32 *)a2[1];
    }
    v29 = v11;
    v30 = (std::_Ref_count_base *)v12;
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(xmmword_1802D6808 + 264, &v29);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
  }
  if ( a3 || (*((_BYTE *)*a2 + 381) & 0x10) != 0 )
  {
    v13 = *a2;
    if ( (*((_BYTE *)*a2 + 382) & 1) != 0 )
    {
      v14 = (volatile signed __int32 *)a2[1];
      if ( v14 )
      {
        _InterlockedIncrement(v14 + 2);
        v14 = (volatile signed __int32 *)a2[1];
      }
      v31 = v13;
      v32 = (std::_Ref_count_base *)v14;
      Microsoft::Diagnostics::TriggerAggregator::AddTrigger(a1 + 1928, &v31);
      if ( v32 )
        std::_Ref_count_base::_Decref(v32);
    }
    else
    {
      v28[0] = 0LL;
      v15 = L"P-WDATP";
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, L"P-WDATP", v28);
      if ( Tenant < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1422LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Tenant);
      v17 = xmmword_1802D6808 + 104;
      if ( v28[0] )
      {
        v18 = *a2;
        v19 = (__int64)*a2 + 128;
        if ( *((_QWORD *)*a2 + 19) >= 8uLL )
          v19 = *((_QWORD *)v18 + 16);
        if ( *((_QWORD *)v18 + 18) == 7LL )
        {
          v20 = 7LL;
          v21 = v19 - (_QWORD)L"P-WDATP";
          while ( *(const unsigned __int16 *)((char *)v15 + v21) == *v15 )
          {
            ++v15;
            if ( !--v20 )
            {
              v17 = *((_QWORD *)v28[0] + 78);
              break;
            }
          }
        }
      }
      v22 = *a2;
      v23 = (volatile signed __int32 *)a2[1];
      if ( v23 )
      {
        _InterlockedIncrement(v23 + 2);
        v23 = (volatile signed __int32 *)a2[1];
      }
      v33 = v22;
      v34 = (std::_Ref_count_base *)v23;
      v24 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v17, &v33);
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
      if ( v24 )
      {
        v25 = *a2;
        if ( (*((_BYTE *)*a2 + 381) & 2) != 0 )
        {
          v26 = xmmword_1802D68C8;
          FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v25);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v26, FullyQualifiedName, 1LL, 1LL);
        }
      }
      else
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char *))(*(_QWORD *)*a2 + 8LL))(
                         *a2,
                         &v36) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
        Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 24));
      }
    }
  }
}
