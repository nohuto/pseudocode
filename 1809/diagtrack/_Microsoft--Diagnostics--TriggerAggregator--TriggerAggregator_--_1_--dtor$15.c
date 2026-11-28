/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$15 @ 0x1801C939A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor_15(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)a2,
    a3);
}
