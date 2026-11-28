/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18019CAB8
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster_std::_Uhash_compare_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::hash_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::equal_to_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster____0___::_Hash_std::_Umap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster_std::_Uhash_compare_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::hash_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::equal_to_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster____0____::_1_::dtor$0 @ 0x18019C8DB (_std--_Hash_std--_Umap_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_18019C8DB.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801A0448 (-clear@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMini.c)
 */

void __fastcall std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::~list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>(
        void **a1)
{
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x60);
}
