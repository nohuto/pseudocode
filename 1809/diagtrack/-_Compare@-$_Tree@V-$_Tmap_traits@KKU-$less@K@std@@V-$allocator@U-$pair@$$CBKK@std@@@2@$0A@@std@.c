/*
 * XREFs of ?_Compare@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA_NAEBK0@Z @ 0x180034A48
 * Callers:
 *     ??$_Lbound@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEBK@Z @ 0x1800313E4 (--$_Lbound@K@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@s.c)
 *     ??$_Lbound@K@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@1@AEBK@Z @ 0x1800314D0 (--$_Lbound@K@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$.c)
 * Callees:
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180052A38 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Compare(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return std::less<unsigned long>::operator()(a1, a2, a3);
}
