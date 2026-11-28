/*
 * XREFs of ??$make_unique@UAggregationTableEntry@Diagnostics@Microsoft@@U123@$0A@@std@@YA?AV?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@0@$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1801C8E04
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C97BC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801C900C (--0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AggregationTableEntry,Microsoft::Diagnostics::AggregationTableEntry,0>(
        _QWORD *a1,
        __int64 a2)
{
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x78uLL);
  *a1 = Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry(v5, a2);
  return a1;
}
