/*
 * XREFs of ??$try_emplace@$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180023E9C
 * Callers:
 *     ??A?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@1@AEBK@Z @ 0x1800246B8 (--A-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 * Callees:
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180022D80 (--$_Try_emplace@AEBK$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@.c)
 */

__int64 __fastcall std::map<unsigned long,std::stack<unsigned __int64>>::try_emplace<>(
        struct _GUID *a1,
        __int64 a2,
        __int64 a3)
{
  std::map<unsigned long,std::stack<unsigned __int64>>::_Try_emplace<unsigned long const &,>(a1, a2, a3);
  return a2;
}
