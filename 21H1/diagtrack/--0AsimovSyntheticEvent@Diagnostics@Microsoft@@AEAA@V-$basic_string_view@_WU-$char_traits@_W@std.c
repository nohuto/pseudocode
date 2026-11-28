/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180016844 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BAF0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800324F0 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18003E9C0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18005016C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005DF60 (-IsThrottlingNeeded@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005E234 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007FD04 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180093E08 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800ABD30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C8290 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1800C8C90 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800C9670 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x1800CA520 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB334 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800CB4B4 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CBE08 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180115974 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18014BE90 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CE394 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001F7D0 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18001F938 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180043540 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C29C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18006C34C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18011E2C0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180125A14 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125D78 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180185684 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x1801917CC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v12; // rax
  int BuildString; // eax
  _QWORD *v14; // rax
  __int64 v15; // r8
  ULONGLONG TickCount64; // rax
  __int16 v18; // [rsp+40h] [rbp-A9h]
  __int16 v19; // [rsp+40h] [rbp-A9h]
  __int128 Src; // [rsp+48h] [rbp-A1h] BYREF
  int v21; // [rsp+58h] [rbp-91h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-89h] BYREF
  __int64 v23[4]; // [rsp+70h] [rbp-79h] BYREF
  __m128i v24; // [rsp+90h] [rbp-59h] BYREF
  __m128i v25; // [rsp+A0h] [rbp-49h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-39h] BYREF
  _BYTE v27[32]; // [rsp+C0h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+3Fh]

  v23[2] = (__int64)this;
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 72) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v24 = *a2;
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef((__int64)this + 840, a8, &v24);
  *((_QWORD *)this + 113) = a4;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 7LL;
  *((_WORD *)this + 460) = 0;
  *(struct _GUID *)((char *)this + 952) = s_microsoftTelemetryGroupId;
  *(_QWORD *)&Src = (char *)this + 8;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 968) = Src;
  *(_QWORD *)&Src = (char *)this + 8;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 984) = Src;
  *(_QWORD *)&Src = (char *)this + 8;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1000) = Src;
  *(_QWORD *)&Src = (char *)this + 8;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1016) = Src;
  *((_BYTE *)this + 1032) = 0;
  *(_DWORD *)((char *)this + 1033) = 0;
  *(_WORD *)((char *)this + 1037) = 0;
  *((_BYTE *)this + 1039) = 0;
  *((_QWORD *)this + 35) = 0x4059000000000000LL;
  *((_QWORD *)this + 69) = qword_180380958;
  LOBYTE(v18) = 1;
  HIBYTE(v18) = a5;
  *((_WORD *)this + 134) = v18;
  LOBYTE(v18) = 1;
  HIBYTE(v18) = a6;
  *((_WORD *)this + 135) = v18;
  *((_BYTE *)this + 572) &= ~0x40u;
  *((_BYTE *)this + 572) |= a7 << 6;
  *((_QWORD *)this + 32) = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *((_DWORD *)this + 66) = *Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                              (__int64)&gs_lifetimeManager,
                              &v21,
                              0);
  *(_WORD *)((char *)this + 273) = 1;
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType((__int64)&v25, *((unsigned __int16 *)this + 448));
  std::wstring::assign<std::wstring_view,void>((void **)this + 115, &v25);
  if ( (unsigned __int16)(dword_180380946 - 3) <= 1u )
  {
    *(_OWORD *)((char *)this + 952) = s_microsoftPartnerGroupId;
    LOBYTE(v19) = 1;
    HIBYTE(v19) = ((unsigned __int16)(dword_180380946 - 3) <= 1u) + 1;
    *(_WORD *)((char *)this + 273) = v19;
  }
  if ( (a4 & 0x800000000000LL) != 0 && a8 != 1 )
    *((_WORD *)this + 134) = 257;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380840 + 1, 0LL, 0LL) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)*(&xmmword_180380840 + 1) + 10) + 8LL))(
            *((_QWORD *)*(&xmmword_180380840 + 1) + 10),
            v27);
    std::wstring::operator=((__int64)this + 384, v12);
    std::wstring::_Tidy_deallocate((__int64)v27);
  }
  if ( !*((_QWORD *)this + 50) )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString();
    if ( BuildString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
        (const char *)(unsigned int)BuildString);
  }
  JsonBuilder::buffer_reserve((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8), 0x800uLL);
  v14 = (_QWORD *)((char *)this + 856);
  v15 = *((_QWORD *)this + 109);
  if ( *((_QWORD *)this + 110) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v22[0] = v14;
  v22[1] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(this, v22, *((_QWORD *)this + 32));
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(this, 1, TickCount64);
  if ( a3
    && Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    *(_QWORD *)&Src = a3;
    v23[0] = (__int64)L"privTags";
    v23[1] = 8LL;
    JsonBuilder::AddValue((char **)this + 1, &v26, 0, (__int64)this + 968, (char **)v23, 0xF6u, 8u, (char *)&Src);
  }
  return this;
}
