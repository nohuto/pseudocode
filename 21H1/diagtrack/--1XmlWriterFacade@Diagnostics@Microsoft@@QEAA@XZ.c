/*
 * XREFs of ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801066C4
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802813A0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180283370 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802948D0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180298370 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::Execute_::_1_::dtor$2 @ 0x1802B2AC5 (_Microsoft--Diagnostics--GetRegKeyActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$0 @ 0x1802B2C5E (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$2 @ 0x1802C8433 (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$1 @ 0x1802C855C (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$0 @ 0x1802C9274 (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade(
        Microsoft::Diagnostics::XmlWriterFacade *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 7);
  *((_QWORD *)this + 4) = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream(this);
}
