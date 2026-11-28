/*
 * XREFs of ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C4680
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3954 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ??1?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011D414 (--1-$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U-$default_delete@UAggregationTabl.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$3 @ 0x1802AFC5A (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800C3BAC (--1-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 */

void __fastcall Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(
        Microsoft::Diagnostics::AggregationTableEntry *this)
{
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::~_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>((__int64)this + 56);
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((char *)this + 16);
}
