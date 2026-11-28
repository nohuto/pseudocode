/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18022623C
 * Callers:
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180227884 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180227884.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000DB64 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@PEAX@2@XZ @ 0x180228D0C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@s_ea_180228D0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::wstring &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>,0>>::_Buynode0();
  *(_WORD *)(v4 + 24) = 0;
  v5 = *a3;
  *(_QWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 56) = 0LL;
  *(_OWORD *)(v4 + 32) = *(_OWORD *)v5;
  *(_OWORD *)(v4 + 48) = *(_OWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 7LL;
  *(_WORD *)v5 = 0;
  memset_0((void *)(v4 + 64), 0, 0xF0uLL);
  try
  {
    `eh vector constructor iterator'(
      (char *)(v4 + 64),
      80LL,
      3LL,
      (void (*)(void *))Microsoft::Diagnostics::UserIdentityCacheEntry::UserIdentityCacheEntry);
    result = v4;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((void *)v4, (const struct std::nothrow_t *)0x130);
    throw;
  }
  return result;
}
