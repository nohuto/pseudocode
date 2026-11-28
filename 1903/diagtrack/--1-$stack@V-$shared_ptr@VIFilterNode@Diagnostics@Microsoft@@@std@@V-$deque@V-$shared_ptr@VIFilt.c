/*
 * XREFs of ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180071FF0
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor$1 @ 0x1801790D2 (_Microsoft--Diagnostics--ScriptFilter--ParseFromXml_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$0 @ 0x1801C8F19 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry_::_1_::dtor$0 @ 0x1801D01EC (_Microsoft--Diagnostics--AggregationTableEntry--AggregationTableEntry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$1 @ 0x1801D0B9A (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180080C5C (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

void __fastcall std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::~stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        __int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx

  while ( *(_QWORD *)(a1 + 32) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(a1);
  v2 = *(_QWORD *)(a1 + 16);
  while ( v2 )
  {
    --v2;
    v3 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v2);
    if ( v3 )
      std::_Deallocate<16,0>(v3, 0x10uLL);
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    std::_Deallocate<16,0>(v4, 8LL * *(_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Deallocate<16,0>(*(void **)a1, 0x10uLL);
  *(_QWORD *)a1 = 0LL;
}
