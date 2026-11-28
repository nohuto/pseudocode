/*
 * XREFs of ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18001B3EC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BCAC (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEB_KU_Not_a_node_tag@1@@Z @ 0x18001AB84 (--$_Insert_nohint@AEB_KU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$alloc.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800C3308 (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(
        Microsoft::Diagnostics::EventBlockCache *this,
        __int64 a2)
{
  ULONGLONG TickCount64; // rdi
  __int64 v4; // r8
  char v5; // bl
  _BYTE v7[16]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+70h] [rbp+8h]
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF

  v10 = a2;
  TickCount64 = GetTickCount64();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v8, (char *)this + 152);
  if ( TickCount64 > *((_QWORD *)this + 31) + 86400000LL )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::clear((char *)this + 232);
    *((_QWORD *)this + 31) = TickCount64;
  }
  if ( *((_QWORD *)this + 30) < 0x186A0uLL )
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 const &,std::_Not_a_node_tag>(
      (__int64 *)this + 29,
      (__int64)v7,
      v4,
      &v10,
      v9);
    v5 = v7[8];
  }
  else
  {
    v5 = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v8);
  return v5;
}
