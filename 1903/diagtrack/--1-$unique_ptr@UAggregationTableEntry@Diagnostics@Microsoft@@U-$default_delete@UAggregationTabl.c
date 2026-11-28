/*
 * XREFs of ??1?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801D0510
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$4 @ 0x1801D0BD2 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$4.c)
 * Callees:
 *     ??_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801D07A8 (--_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>::~unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>(
        Microsoft::Diagnostics::AggregationTableEntry **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::AggregationTableEntry *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::AggregationTableEntry::`scalar deleting destructor'(v2, a2);
  return result;
}
