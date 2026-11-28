/*
 * XREFs of ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180139074
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$5 @ 0x18013E139 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AotSlot::PickAot_::_1_::dtor$2 @ 0x18014A2E8 (_Microsoft--Diagnostics--AotSlot--PickAot_--_1_--dtor$2.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@V32@0@Z @ 0x18013BBA0 (-erase@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAA-AV-$_Tre.c)
 */

void __fastcall std::set<unsigned __int64>::~set<unsigned __int64>(char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
