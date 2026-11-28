/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180160B4C
 * Callers:
 *     _std::unordered_map__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::hash__GUID__std::equal_to__GUID__std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo_____::_Try_emplace__GUID_const_&__::_1_::dtor$0 @ 0x1802A6C31 (_std--unordered_map__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_std--hash__GUID__std--equ.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddTrigger_::_1_::dtor$1 @ 0x1802A6C50 (_Microsoft--Diagnostics--EventRateMonitor--AddTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x78);
}
