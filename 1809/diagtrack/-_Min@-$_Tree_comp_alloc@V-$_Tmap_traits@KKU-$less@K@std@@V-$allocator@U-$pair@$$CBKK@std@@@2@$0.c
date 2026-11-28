/*
 * XREFs of ?_Min@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x180035830
 * Callers:
 *     ?_Extract@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@@Z @ 0x180034D2C (-_Extract@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180035848 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Min(
        __int64 a1)
{
  return std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::stack<unsigned __int64>>>>::_Min(a1);
}
