/*
 * XREFs of ?erase@?$list@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801285C8
 * Callers:
 *     ??$_Insert_unverified@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1801282EC (--$_Insert_unverified@AEAU-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18012851C (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     _std::_Hash_std::_Umap_traits__GUID_Microsoft::Diagnostics::ThrottleProducerInfo_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo____0___::_Insert_unverified_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo__________::_1_::catch$2 @ 0x1802AB006 (_std--_Hash_std--_Umap_traits__GUID_Microsoft--Diagnostics--ThrottleProducerInfo_st_ea_1802AB006.c)
 * Callees:
 *     ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012862C (--1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rbx

  v3 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --*(_QWORD *)(a1 + 8);
  Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(a3 + 4));
  operator delete(a3, (const struct std::nothrow_t *)0x78);
  *a2 = v3;
  return a2;
}
