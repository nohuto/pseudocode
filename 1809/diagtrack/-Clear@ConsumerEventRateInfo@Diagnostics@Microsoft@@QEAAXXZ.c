/*
 * XREFs of ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180224BF0
 * Callers:
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x1802249E0 (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1801AEA90 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CB.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@XZ @ 0x180224F80 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  unsigned __int128 *v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int128 v5; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0LL;
  *(_QWORD *)&v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Buyheadnode(this);
  *(_QWORD *)this = 0LL;
  v2 = (unsigned __int128 *)((char *)this + 8);
  if ( v2 != &v5 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear(v2);
    v3 = *(_QWORD *)v2;
    *(_QWORD *)v2 = v5;
    v4 = *((_QWORD *)v2 + 1);
    *((_QWORD *)v2 + 1) = *((_QWORD *)&v5 + 1);
    v5 = __PAIR128__(v4, v3);
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::clear(&v5);
  std::_Deallocate<16,0>((void *)v5, (const struct std::nothrow_t *)0xB0);
}
