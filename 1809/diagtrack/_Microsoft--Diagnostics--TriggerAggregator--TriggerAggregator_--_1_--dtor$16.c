/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$16 @ 0x1801C9248
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor_16(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[4].Data4, a2, a3);
}
