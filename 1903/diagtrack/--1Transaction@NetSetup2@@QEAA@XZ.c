/*
 * XREFs of ??1Transaction@NetSetup2@@QEAA@XZ @ 0x18023D2E0
 * Callers:
 *     ?DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z @ 0x18019D360 (-DisableNdisCapBindings@AlternativeSlot@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@0AEB_K@Z.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::DisableNdisCapBindings_::_1_::dtor$0 @ 0x18019D886 (_Microsoft--Diagnostics--AlternativeSlot--DisableNdisCapBindings_--_1_--dtor$0.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F580 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$3 @ 0x1801A01AC (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$3.c)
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
