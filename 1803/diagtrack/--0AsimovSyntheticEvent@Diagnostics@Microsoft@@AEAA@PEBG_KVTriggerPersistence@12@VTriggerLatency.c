/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x1800A3880 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@AEBV-$basic.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800BE7D8 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioParsingState@23@AEAUScenarioStorageState@23@@Z @ 0x1800E4424 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEAUScenarioP.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ?LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800E8AB8 (-LoadScenariosFromXmlImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800EB504 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAKAEAUScenarioStorageState@23@@Z @ 0x1800EBEB8 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$120 @ 0x1800F6599 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--catch$120.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F68F8 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@K@Z @ 0x1800FF54C (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800FF968 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x18010A224 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18010AF00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D2BC (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ_NAEBV-$basic_string@G.c)
 *     ?EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010FFD0 (-EvaluateScenarioFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA_NAEAV-$basic_string@GU-$char_tr.c)
 *     ?Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18011C800 (-Execute@SetupWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011C9E0 (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator() @ 0x180144BB4 (_lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_--operator().c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180147F50 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801D70A4 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x1800542A0 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006B46C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ @ 0x18015E3B4 (-CalculateTimestamp@AsimovSyntheticEvent@Diagnostics@Microsoft@@CA_JXZ.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015E930 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015F1A0 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@PEBG@Z @ 0x180179BD0 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@PEBG@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180179DE4 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV-$basic_string@GU-$char_tr.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180194C98 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v11; // rdx
  unsigned __int64 *NamespaceForType; // rax
  __int64 v13; // rax
  int BuildString; // eax
  __int16 v16; // [rsp+20h] [rbp-40h]
  __int16 v17; // [rsp+20h] [rbp-40h]
  unsigned int v18; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+30h] [rbp-30h]
  _OWORD v21[2]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v19 = -2LL;
  v20 = a1;
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)a1);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  LOBYTE(v11) = a7;
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(a1 + 568, v11, a2);
  *(_QWORD *)(a1 + 616) = a3;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 7LL;
  *(_WORD *)(a1 + 632) = 0;
  *(_BYTE *)(a1 + 664) = 0;
  *(_QWORD *)&v21[0] = a1 + 8;
  DWORD2(v21[0]) = 0;
  *(_OWORD *)(a1 + 672) = v21[0];
  *(_QWORD *)&v21[0] = a1 + 8;
  DWORD2(v21[0]) = 0;
  *(_OWORD *)(a1 + 688) = v21[0];
  *(_QWORD *)&v21[0] = a1 + 8;
  DWORD2(v21[0]) = 0;
  *(_OWORD *)(a1 + 704) = v21[0];
  *(_BYTE *)(a1 + 720) = 0;
  *(_DWORD *)(a1 + 721) = 0;
  *(_WORD *)(a1 + 725) = 0;
  *(_BYTE *)(a1 + 727) = 0;
  *(_QWORD *)(a1 + 56) = 0x4059000000000000LL;
  *(_QWORD *)(a1 + 360) = qword_1802D6928;
  LOBYTE(v16) = 1;
  HIBYTE(v16) = a4;
  *(_WORD *)(a1 + 44) = v16;
  LOBYTE(v16) = 1;
  HIBYTE(v16) = a5;
  *(_WORD *)(a1 + 46) = v16;
  *(_BYTE *)(a1 + 380) &= ~0x40u;
  *(_BYTE *)(a1 + 380) |= a6 << 6;
  if ( Microsoft::Diagnostics::AsimovSyntheticEvent::m_allowTimeChangesToAffectEtwTimestamps == -1 )
  {
    v18 = 0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v18);
    _InterlockedExchange(&Microsoft::Diagnostics::AsimovSyntheticEvent::m_allowTimeChangesToAffectEtwTimestamps, v18);
  }
  *(_QWORD *)(a1 + 32) = Microsoft::Diagnostics::AsimovSyntheticEvent::CalculateTimestamp();
  *(_DWORD *)(a1 + 40) = dword_1802D6908;
  *(_WORD *)(a1 + 49) = 1;
  NamespaceForType = (unsigned __int64 *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(*(unsigned __int16 *)(a1 + 608));
  std::wstring::operator=((char *)(a1 + 632), NamespaceForType);
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u )
  {
    *(_BYTE *)(a1 + 664) = 1;
    LOBYTE(v17) = 1;
    HIBYTE(v17) = ((unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u) + 1;
    *(_WORD *)(a1 + 49) = v17;
  }
  if ( (a3 & 0x800000000000LL) != 0 && a7 != 1 )
    *(_WORD *)(a1 + 44) = 257;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6848 + 1, 0LL, 0LL) )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)*(&xmmword_1802D6848 + 1) + 9) + 8LL))(
            *((_QWORD *)*(&xmmword_1802D6848 + 1) + 9),
            v21);
    std::wstring::operator=((_OWORD *)(a1 + 192), v13);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  if ( !*(_QWORD *)(a1 + 208) )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString((_OWORD *)(a1 + 192));
    if ( BuildString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        89LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
        (const char *)(unsigned int)BuildString);
  }
  JsonBuilder::buffer_reserve((JsonBuilder *)(a1 + 8), 0x800uLL);
  Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(a1, a1 + 576, *(_QWORD *)(a1 + 32));
  GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags((Microsoft::Diagnostics::IAsimovEvent *)a1, 1);
  return a1;
}
