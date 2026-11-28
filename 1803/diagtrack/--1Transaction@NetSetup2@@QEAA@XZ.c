/*
 * XREFs of ??1Transaction@NetSetup2@@QEAA@XZ @ 0x1801C2540
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$3 @ 0x1801474E2 (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$3.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180147740 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace_::_1_::dtor$0 @ 0x180147E87 (_Microsoft--Diagnostics--AlternativeSlot--StopSlotTrace_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall NetSetup2::Transaction::~Transaction(NetSetup2::Transaction *this)
{
  if ( *(_QWORD *)this )
  {
    NetSetupClose();
    *(_QWORD *)this = 0LL;
  }
}
