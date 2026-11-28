/*
 * XREFs of ??0?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x180024254
 * Callers:
 *     ??0?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x1800241B8 (--0-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V.c)
 * Callees:
 *     ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180026568 (-_Construct@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180040EE0 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>(
        _QWORD *a1,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-28h]
  _QWORD *v5; // [rsp+38h] [rbp-20h]
  _QWORD *v6; // [rsp+40h] [rbp-18h]

  v5 = a1;
  std::forward<unsigned long const &>(a2);
  v3[8] = *(_BYTE *)std::forward<unsigned long const &>(v3);
  v6 = v5;
  v4 = v5;
  *v5 = 0LL;
  v4[1] = 0LL;
  std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Construct(a1);
  return a1;
}
