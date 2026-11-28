/*
 * XREFs of ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C9444
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$3 @ 0x1801C9ABB (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180095650 (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B97DC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(
        Microsoft::Diagnostics::AggregationTableEntry *this)
{
  void *v2; // rcx
  char *v3; // rbx
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 12) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear((__int64)this + 64);
  std::_Deallocate<16,0>(*((void **)this + 8), (const struct std::nothrow_t *)0x18);
  v3 = (char *)this + 16;
  while ( *((_QWORD *)this + 6) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back((_QWORD *)this + 2);
  v4 = *((_QWORD *)this + 4);
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(*((_QWORD *)v3 + 1) + 8 * v4);
    if ( v5 )
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x10);
  }
  v6 = (void *)*((_QWORD *)v3 + 1);
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8LL * *((_QWORD *)v3 + 2)));
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 1) = 0LL;
  std::_Deallocate<16,0>(*(void **)v3, (const struct std::nothrow_t *)0x10);
  *(_QWORD *)v3 = 0LL;
}
