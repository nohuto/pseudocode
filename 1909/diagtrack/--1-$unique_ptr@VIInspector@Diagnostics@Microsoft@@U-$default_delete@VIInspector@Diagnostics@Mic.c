/*
 * XREFs of ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801BC588
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$9 @ 0x1801BC53B (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$6 @ 0x1801E03B3 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$2 @ 0x180227219 (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::InspectorParser::Parse_::_1_::dtor$1 @ 0x18024D6E1 (_Microsoft--Diagnostics--InspectorParser--Parse_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InspectorParser::ParseIndividualInspector_::_1_::dtor$11 @ 0x18024E389 (_Microsoft--Diagnostics--InspectorParser--ParseIndividualInspector_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$4 @ 0x180251CA2 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$6 @ 0x180251CBA (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::ParseFromXml_::_1_::dtor$8 @ 0x180251CD2 (_Microsoft--Diagnostics--GetFileActionDef--ParseFromXml_--_1_--dtor$8.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC5A4 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(a1, *a1);
  return result;
}
