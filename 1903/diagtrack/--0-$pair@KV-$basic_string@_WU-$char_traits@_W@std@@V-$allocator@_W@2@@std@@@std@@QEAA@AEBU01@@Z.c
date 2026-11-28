/*
 * XREFs of ??0?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x180195FB0
 * Callers:
 *     ??$_Buynode@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@$$QEAU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x180194E58 (--$_Buynode@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________lambda_c60b33fd18555b72ad2985b7002e2660___ @ 0x180195B90 (std--_Min_element_unchecked_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types.c)
 *     ?ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196BC4 (-ResetThreadPoolTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

_DWORD *__fastcall std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>(_DWORD *a1, _DWORD *a2)
{
  *a1 = *a2;
  std::wstring::wstring((__int64)(a1 + 2));
  return a1;
}
