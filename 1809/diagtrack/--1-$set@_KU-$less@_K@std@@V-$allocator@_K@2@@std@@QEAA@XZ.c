/*
 * XREFs of ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800C2FF4
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$5 @ 0x18001B0BE (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$5.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B140 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$5 @ 0x18018930C (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AotSlot::PickAot_::_1_::dtor$1 @ 0x18019AA47 (_Microsoft--Diagnostics--AotSlot--PickAot_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@V32@0@Z @ 0x1800C334C (-erase@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAA-AV-$_Tre.c)
 */

void __fastcall std::set<unsigned __int64>::~set<unsigned __int64>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x28);
}
