/*
 * XREFs of ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802055C0
 * Callers:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18026B0B0 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800A1144 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18012286C (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 */

__int64 *__fastcall std::set<std::wstring>::set<std::wstring>(__int64 *a1, __int64 *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Alloc_sentinel_and_proxy(a1);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
    a1,
    a2);
  return a1;
}
