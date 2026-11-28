/*
 * XREFs of ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18006A198
 * Callers:
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@_K@Z @ 0x180035E04 (-allocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@@std@@QEAAPEAU-$_Tree_node@U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<40>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 40 * a1;
  if ( a1 > 0x666666666666666LL )
    return -1LL;
  return result;
}
