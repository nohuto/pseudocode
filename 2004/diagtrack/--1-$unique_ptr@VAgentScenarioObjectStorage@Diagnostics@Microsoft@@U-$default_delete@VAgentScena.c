/*
 * XREFs of ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180078340 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800A3410 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800A3578 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x180102994 (--$use_facet@V-$collate@_W@std@@@std@@YAAEBV-$collate@_W@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x180102AF4 (--$use_facet@V-$ctype@_W@std@@@std@@YAAEBV-$ctype@_W@0@AEBVlocale@0@@Z.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18014AFA0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180174458 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174B1C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ProxyConfig@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18017EEE8 (--0ProxyConfig@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U-.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018952C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180189E20 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18018A038 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180192040 (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180192494 (--1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Begin_assert_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x180210648 (-_Begin_assert_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@_N@Z.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E18 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18023AC2C (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_18023AC2C.c)
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023AFF4 (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023CE9C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023D500 (-InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV-$basic_string_view@_WU-$.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023DAF8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18025E0E0 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025E8EC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180267B60 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180270B28 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$0 @ 0x1802AD5DA (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$7 @ 0x1802AD66F (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$7 @ 0x1802AF5D4 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$4 @ 0x1802B3897 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$8 @ 0x1802B38A9 (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$1 @ 0x1802B7F4C (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$10 @ 0x1802B8016 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$0 @ 0x1802B8A8F (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$3 @ 0x1802B8AC9 (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$14 @ 0x1802B94AB (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$19 @ 0x1802B9760 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$27 @ 0x1802B9796 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$34 @ 0x1802B97BA (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$5 @ 0x1802B9A70 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$10 @ 0x1802B9A94 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$15 @ 0x1802B9AB8 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$3 @ 0x1802B9ACA (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost_::_1_::dtor$0 @ 0x1802B9ADC (_Microsoft--Diagnostics--LifetimeManager--InitializeManagedHost_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$0 @ 0x1802BA52A (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$2 @ 0x1802C1AC1 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$4 @ 0x1802C1AD7 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$6 @ 0x1802C1AF1 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$6 @ 0x1802C56C5 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1802C5A5F (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$6 @ 0x1802C7F23 (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(
        void (__fastcall ****a1)(_QWORD, __int64))
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *a1;
  if ( v1 )
    (**v1)(v1, 1LL);
}
