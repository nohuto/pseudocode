/*
 * XREFs of ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1170
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800B0A60 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@1@@Z @ 0x1800C7B28 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$shared_ptr@VHttpSession@Diagnostics@Mic.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  char *v1; // rdi
  _QWORD *v2; // rbx

  v1 = (char *)this + 1968;
  v2 = (_QWORD *)*((_QWORD *)this + 246);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>,void *>>>(
    (char *)this + 1968,
    (char *)this + 1968,
    v2[1]);
  v2[1] = v2;
  *v2 = v2;
  v2[2] = v2;
  *((_QWORD *)v1 + 1) = 0LL;
}
