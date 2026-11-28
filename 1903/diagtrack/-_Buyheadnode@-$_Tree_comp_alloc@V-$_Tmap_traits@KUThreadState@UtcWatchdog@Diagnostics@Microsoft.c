/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18002AA30
 * Callers:
 *     ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18002B2D4 (-_Construct@-$_Tree_comp_alloc@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x18002CA70 (-allocate@-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180030BCC (--2@YAPEAX_KPEAX@Z.c)
 */

char *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Buyheadnode(
        __int64 a1)
{
  char *v2; // [rsp+20h] [rbp-98h] BYREF
  __int64 v3; // [rsp+28h] [rbp-90h]
  __int64 v4; // [rsp+30h] [rbp-88h]
  __int64 v5; // [rsp+38h] [rbp-80h]
  __int64 v6; // [rsp+40h] [rbp-78h]
  char *v7; // [rsp+48h] [rbp-70h]
  void *v8; // [rsp+50h] [rbp-68h]
  char **v9; // [rsp+58h] [rbp-60h]
  char **v10; // [rsp+60h] [rbp-58h]
  char *v11; // [rsp+68h] [rbp-50h]
  void *v12; // [rsp+70h] [rbp-48h]
  char **v13; // [rsp+78h] [rbp-40h]
  char **v14; // [rsp+80h] [rbp-38h]
  char *v15; // [rsp+88h] [rbp-30h]
  void *v16; // [rsp+90h] [rbp-28h]
  char **v17; // [rsp+98h] [rbp-20h]
  char **v18; // [rsp+A0h] [rbp-18h]
  __int64 v19; // [rsp+A8h] [rbp-10h]

  v19 = -2LL;
  v4 = a1;
  v5 = a1;
  v6 = a1;
  v3 = a1;
  v2 = (char *)std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>::allocate(
                 a1,
                 1LL);
  try
  {
    v7 = v2;
    v8 = v2;
    v9 = (char **)operator new(8uLL, v2);
    v10 = &v2;
    *v9 = v2;
    v11 = v2 + 8;
    v12 = v2 + 8;
    v13 = (char **)operator new(8uLL, v2 + 8);
    v14 = &v2;
    *v13 = v2;
    v15 = v2 + 16;
    v16 = v2 + 16;
    v17 = (char **)operator new(8uLL, v2 + 16);
    v18 = &v2;
    *v17 = v2;
  }
  catch ( ... )
  {
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>::deallocate(
      v3,
      v2,
      1LL);
    throw;
  }
  v2[24] = 1;
  v2[25] = 1;
  return v2;
}
