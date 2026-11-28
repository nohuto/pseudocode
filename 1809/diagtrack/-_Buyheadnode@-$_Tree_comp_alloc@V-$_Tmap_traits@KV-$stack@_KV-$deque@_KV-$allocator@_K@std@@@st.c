/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@XZ @ 0x1800342FC
 * Callers:
 *     ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180034AD0 (-_Construct@-$_Tree_comp_alloc@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@.c)
 * Callees:
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@_K@Z @ 0x180035E2C (-allocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180039CAC (--2@YAPEAX_KPEAX@Z.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Buyheadnode(
        __int64 a1)
{
  char *v2; // [rsp+20h] [rbp-98h] BYREF
  __int64 v3; // [rsp+28h] [rbp-90h]
  __int64 v4; // [rsp+30h] [rbp-88h]
  __int64 v5; // [rsp+38h] [rbp-80h]
  char *v6; // [rsp+40h] [rbp-78h]
  void *v7; // [rsp+48h] [rbp-70h]
  char **v8; // [rsp+50h] [rbp-68h]
  char **v9; // [rsp+58h] [rbp-60h]
  char *v10; // [rsp+60h] [rbp-58h]
  void *v11; // [rsp+68h] [rbp-50h]
  char **v12; // [rsp+70h] [rbp-48h]
  char **v13; // [rsp+78h] [rbp-40h]
  char *v14; // [rsp+80h] [rbp-38h]
  void *v15; // [rsp+88h] [rbp-30h]
  char **v16; // [rsp+90h] [rbp-28h]
  char **v17; // [rsp+98h] [rbp-20h]
  __int64 v18; // [rsp+A0h] [rbp-18h]

  v18 = -2LL;
  v4 = a1;
  v5 = a1;
  v3 = a1;
  v2 = (char *)std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>::allocate(
                 a1,
                 1LL);
  try
  {
    v6 = v2;
    v7 = v2;
    v8 = (char **)operator new(8uLL, v2);
    v9 = &v2;
    *v8 = v2;
    v10 = v2 + 8;
    v11 = v2 + 8;
    v12 = (char **)operator new(8uLL, v2 + 8);
    v13 = &v2;
    *v12 = v2;
    v14 = v2 + 16;
    v15 = v2 + 16;
    v16 = (char **)operator new(8uLL, v2 + 16);
    v17 = &v2;
    *v16 = v2;
  }
  catch ( ... )
  {
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::stack<unsigned __int64>>,void *>>>::deallocate(
      v3,
      v2,
      1LL);
    throw;
  }
  v2[24] = 1;
  v2[25] = 1;
  return v2;
}
