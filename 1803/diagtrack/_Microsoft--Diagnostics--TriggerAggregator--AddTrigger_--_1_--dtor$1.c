/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$1 @ 0x180174BEE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>::~unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>(
           (Microsoft::Diagnostics::AggregationTableEntry **)(a2 + 112),
           a2);
}
