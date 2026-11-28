/*
 * XREFs of ??1?$unique_ptr@VManagedHostFullClr@Diagnostics@Microsoft@@U?$default_delete@VManagedHostFullClr@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800789F0
 * Callers:
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$0 @ 0x180078833 (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$3 @ 0x18007885B (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$10 @ 0x180083650 (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$19 @ 0x1800864CB (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$27 @ 0x18008650C (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$34 @ 0x18008657B (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$5 @ 0x1800870BC (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$10 @ 0x1800870D4 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$14 @ 0x1800870EC (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$3 @ 0x180087391 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost_::_1_::dtor$0 @ 0x180087552 (_Microsoft--Diagnostics--LifetimeManager--InitializeManagedHost_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$0 @ 0x1800952C0 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$2 @ 0x180189FBC (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$4 @ 0x180189FEC (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$6 @ 0x18018A020 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801E0909 (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$1 @ 0x1802206B0 (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$6 @ 0x18022148A (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$0 @ 0x180230159 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$7 @ 0x1802301C4 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$3 @ 0x18024E341 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$3 @ 0x180251C96 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$5 @ 0x180251CAE (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$7 @ 0x180251CC6 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ManagedHostFullClr>::~unique_ptr<Microsoft::Diagnostics::ManagedHostFullClr>(
        void (__fastcall ****a1)(_QWORD, __int64))
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *a1;
  if ( v1 )
    (**v1)(v1, 1LL);
}
