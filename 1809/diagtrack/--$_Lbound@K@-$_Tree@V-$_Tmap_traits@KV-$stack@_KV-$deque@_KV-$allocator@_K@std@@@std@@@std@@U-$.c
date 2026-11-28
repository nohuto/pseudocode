/*
 * XREFs of ??$_Lbound@K@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@1@AEBK@Z @ 0x1800314D0
 * Callers:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180037178 (-lower_bound@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$.c)
 * Callees:
 *     ?_Compare@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA_NAEBK0@Z @ 0x180034A48 (-_Compare@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Lbound<unsigned long>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // [rsp+20h] [rbp-58h]
  __int64 *v4; // [rsp+28h] [rbp-50h]

  v3 = *(__int64 **)(*a1 + 8);
  v4 = (__int64 *)*a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( (unsigned __int8)std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Compare(
                            a1,
                            v3 + 4,
                            a2) )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  return v4;
}
