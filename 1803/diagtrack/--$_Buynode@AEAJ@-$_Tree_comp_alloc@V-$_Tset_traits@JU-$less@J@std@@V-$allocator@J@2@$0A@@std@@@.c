/*
 * XREFs of ??$_Buynode@AEAJ@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@1@AEAJ@Z @ 0x1801A89E8
 * Callers:
 *     ??$insert@PEAJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXPEAJ0@Z @ 0x1801AA27C (--$insert@PEAJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXPEA.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@JPEAX@2@XZ @ 0x1801B48D0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@Q.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long &>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    *(_DWORD *)(result + 28) = *a2;
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x20uLL);
    throw;
  }
  return result;
}
