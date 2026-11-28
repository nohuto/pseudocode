/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x180182AE0
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800110F0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::Execute_::_1_::dtor$3 @ 0x180011D1B (_Microsoft--Diagnostics--GetRegKeyActionDef--Execute_--_1_--dtor$3.c)
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800141B0 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@st.c)
 *     _Microsoft::Diagnostics::GetMemoryInfoActionDef::Execute_::_1_::dtor$2 @ 0x180014B6A (_Microsoft--Diagnostics--GetMemoryInfoActionDef--Execute_--_1_--dtor$2.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180015A90 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$2 @ 0x180016A1D (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$2.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001A5C0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$5 @ 0x18001AFED (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$5.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180182B70 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180182BF0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this)
{
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  CMemoryByteStream::Close(this);
  *(_QWORD *)this = &CByteStream::`vftable';
}
