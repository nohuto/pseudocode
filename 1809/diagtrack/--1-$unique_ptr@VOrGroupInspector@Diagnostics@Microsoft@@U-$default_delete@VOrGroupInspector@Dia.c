/*
 * XREFs of ??1?$unique_ptr@VOrGroupInspector@Diagnostics@Microsoft@@U?$default_delete@VOrGroupInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180088A80
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$24 @ 0x180090BB1 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$31 @ 0x180090C20 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$10 @ 0x180091777 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$14 @ 0x18009178F (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$2 @ 0x180183B0B (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$4 @ 0x180183B3B (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$6 @ 0x180183B6F (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801D6920 (_Microsoft--Diagnostics--SevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$1 @ 0x18020B760 (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$3 @ 0x18020C2FB (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$3 @ 0x18022E551 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$3 @ 0x180231B4C (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$5 @ 0x180231B64 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$7 @ 0x180231B7C (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::OrGroupInspector>::~unique_ptr<Microsoft::Diagnostics::OrGroupInspector>(
        void (__fastcall ****a1)(_QWORD, __int64))
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *a1;
  if ( v1 )
    (**v1)(v1, 1LL);
}
