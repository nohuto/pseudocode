/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180089B14
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008C6E4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18009D684 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        _OWORD **a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v7; // [rsp+58h] [rbp+20h]

  v4 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Buynode0(a1);
  v5 = v4;
  v7 = (char *)v4;
  *(_WORD *)(v4 + 24) = 0;
  try
  {
    *(_OWORD *)(v4 + 32) = **a3;
    memset_0((void *)(v4 + 48), 0, 0x70uLL);
    *(_QWORD *)(v5 + 80) = 0LL;
    *(_QWORD *)(v5 + 88) = 7LL;
    *(_WORD *)(v5 + 64) = 0;
    *(_QWORD *)(v5 + 112) = 0LL;
    *(_QWORD *)(v5 + 120) = 7LL;
    *(_WORD *)(v5 + 96) = 0;
    *(_QWORD *)(v5 + 144) = 0LL;
    *(_QWORD *)(v5 + 152) = 7LL;
    *(_WORD *)(v5 + 128) = 0;
  }
  catch ( ... )
  {
    std::_Deallocate(v7, 1uLL, 0xA0uLL);
    throw;
  }
  return v5;
}
