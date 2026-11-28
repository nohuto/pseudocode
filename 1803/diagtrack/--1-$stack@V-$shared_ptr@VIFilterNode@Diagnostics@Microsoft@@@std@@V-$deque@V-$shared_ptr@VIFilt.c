/*
 * XREFs of ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180071608
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::Parse_::_1_::dtor$9 @ 0x18012C673 (_Microsoft--Diagnostics--ScriptFilter--Parse_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$0 @ 0x18016E575 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry_::_1_::dtor$0 @ 0x180174502 (_Microsoft--Diagnostics--AggregationTableEntry--AggregationTableEntry_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18012CFAC (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

void __fastcall std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::~stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        __int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rcx
  char *v4; // rcx

  while ( *(_QWORD *)(a1 + 32) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(a1);
  v2 = *(_QWORD *)(a1 + 16);
  while ( v2 )
  {
    --v2;
    v3 = *(char **)(*(_QWORD *)(a1 + 8) + 8 * v2);
    if ( v3 )
      std::_Deallocate(v3, 1uLL, 0x10uLL);
  }
  v4 = *(char **)(a1 + 8);
  if ( v4 )
    std::_Deallocate(v4, *(_QWORD *)(a1 + 16), 8uLL);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Deallocate(*(char **)a1, 1uLL, 0x10uLL);
  *(_QWORD *)a1 = 0LL;
}
