/*
 * XREFs of ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B44B4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$9 @ 0x1801B446A (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$6 @ 0x1801D631D (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$2 @ 0x1802104D4 (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor$1 @ 0x18022D955 (_Microsoft--Diagnostics--InspectorParser--Parse_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$11 @ 0x18022E599 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$4 @ 0x180231B58 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$6 @ 0x180231B70 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$8 @ 0x180231B88 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$8.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(a1, *a1);
  return result;
}
