/*
 * XREFs of ??1?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B643C
 * Callers:
 *     _std::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0___::_Hash_std::_Uset_traits_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_std::_Uhash_compare_Microsoft::Diagnostics::ITriggerDef_const_____ptr64_Microsoft::Diagnostics::TriggerDefRawPtrHash_Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred__std::allocator_Microsoft::Diagnostics::ITriggerDef_const_____ptr64__0____::_1_::dtor$0 @ 0x1801B5D3F (_std--_Hash_std--_Uset_traits_Microsoft--Diagnostics--ITriggerDef_const_____ptr64_s_ea_1801B5D3F.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$14 @ 0x1801C9A9B (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$14.c)
 * Callees:
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B97DC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ITriggerInst *>::~list<Microsoft::Diagnostics::ITriggerInst *>(
        void **a1)
{
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
