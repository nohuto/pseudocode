/*
 * XREFs of ??1?$unique_ptr@VManagedHostFullClr@Diagnostics@Microsoft@@U?$default_delete@VManagedHostFullClr@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180072530
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$27 @ 0x18007B521 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$34 @ 0x18007B590 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$10 @ 0x18007C0E9 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$14 @ 0x18007C101 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeManagedHost_::_1_::dtor$0 @ 0x18007C566 (_Microsoft--Diagnostics--LifetimeManager--InitializeManagedHost_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$2 @ 0x18018A38C (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$4 @ 0x18018A3BC (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$6 @ 0x18018A3F0 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801E0BD9 (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$1 @ 0x18021B7F0 (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$6 @ 0x18021C5CA (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$0 @ 0x18022B299 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$7 @ 0x18022B304 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$3 @ 0x18024A191 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$3 @ 0x18024DAE6 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$5 @ 0x18024DAFE (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$7 @ 0x18024DB16 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ManagedHostFullClr>::~unique_ptr<Microsoft::Diagnostics::ManagedHostFullClr>(
        void (__fastcall ****a1)(_QWORD, __int64))
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *a1;
  if ( v1 )
    (**v1)(v1, 1LL);
}
