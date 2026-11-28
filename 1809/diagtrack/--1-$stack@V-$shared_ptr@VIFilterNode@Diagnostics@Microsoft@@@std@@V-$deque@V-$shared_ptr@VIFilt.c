/*
 * XREFs of ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800885E0
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::ParseFromXml_::_1_::dtor$1 @ 0x180172A29 (_Microsoft--Diagnostics--ScriptFilter--ParseFromXml_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$0 @ 0x1801C2303 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry_::_1_::dtor$0 @ 0x1801C90D2 (_Microsoft--Diagnostics--AggregationTableEntry--AggregationTableEntry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$1 @ 0x1801C9A8F (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180095650 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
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
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x10);
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a1 + 16)));
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Deallocate<16,0>(*(void **)a1, (const struct std::nothrow_t *)0x10);
  *(_QWORD *)a1 = 0LL;
}
