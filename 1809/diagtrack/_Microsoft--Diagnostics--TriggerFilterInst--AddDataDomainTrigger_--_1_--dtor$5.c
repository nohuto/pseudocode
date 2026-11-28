/*
 * XREFs of _Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$5 @ 0x18015A619
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
