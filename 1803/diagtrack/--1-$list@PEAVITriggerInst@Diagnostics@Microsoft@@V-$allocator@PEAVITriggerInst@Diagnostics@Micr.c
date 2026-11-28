/*
 * XREFs of ??1?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E29A4
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0____::_1_::dtor$0 @ 0x1800E184F (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const_____ptr64_s_ea_1800E184F.c)
 *     _Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry_::_1_::dtor$30 @ 0x180174512 (_Microsoft--Diagnostics--AggregationTableEntry--AggregationTableEntry_--_1_--dtor$30.c)
 * Callees:
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801769B8 (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerInst *>::~list<Microsoft::Diagnostics::ITriggerInst *>(
        char **a1)
{
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear();
  std::_Deallocate(*a1, 1uLL, 0x18uLL);
}
