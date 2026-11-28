/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@JPEAX@2@@Z @ 0x1802108A8
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@JPEAX@2@@Z @ 0x1802108A8 (-_Erase@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEAAXPEAU-$_Tre.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@2@V32@0@Z @ 0x180210F10 (-erase@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAA-AV-$_Tree_c.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@JPEAX@2@@Z @ 0x1802108A8 (-_Erase@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEAAXPEAU-$_Tre.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rbx
  _QWORD *v4; // rdi

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Erase(a1, v4[2]);
      v4 = (_QWORD *)*v4;
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x20);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
