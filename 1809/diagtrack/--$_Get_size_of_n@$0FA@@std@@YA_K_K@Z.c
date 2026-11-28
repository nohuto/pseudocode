/*
 * XREFs of ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18004B758
 * Callers:
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180035E2C (-allocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<80>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 80 * a1;
  if ( a1 > 0x333333333333333LL )
    return -1LL;
  return result;
}
