/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1801AC930
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A24F0 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2C54 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180045BF4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800C93AC (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18013D364 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ??$_Buynode@AEB_KAEA_K@?$_Tree_comp_alloc@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEB_KAEA_K@Z @ 0x1801AC0F4 (--$_Buynode@AEB_KAEA_K@-$_Tree_comp_alloc@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pa.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@2@0@Z @ 0x1801ACEA0 (-erase@-$_Tree@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_K@std@@@2@$0A@@st.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r14
  GUID v8; // xmm6
  __int64 **v9; // r15
  __int64 *i; // rbx
  unsigned int *v11; // r9
  __int64 v12; // r10
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // r10
  unsigned __int64 v19; // rdx
  __int64 v20; // r10
  int v21; // eax
  int v22; // eax
  __int64 v24; // [rsp+38h] [rbp-39h] BYREF
  __int128 v25; // [rsp+40h] [rbp-31h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-21h] BYREF
  _Mtx_t v27; // [rsp+58h] [rbp-19h] BYREF
  char v28; // [rsp+60h] [rbp-11h]
  __int64 v29; // [rsp+68h] [rbp-9h] BYREF
  char v30; // [rsp+70h] [rbp-1h]
  __int64 v31; // [rsp+78h] [rbp+7h]

  v31 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v27,
    (struct _Mtx_internal_imp_t *)a1);
  v25 = 0LL;
  *(_QWORD *)&v25 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v6 = 0LL;
  v7 = 0LL;
  v8 = GUID_NULL;
  v9 = *(__int64 ***)(a1 + 88);
  for ( i = *v9; i != (__int64 *)v9; i = (__int64 *)*i )
  {
    v24 = 0LL;
    v11 = (unsigned int *)i[5];
    v12 = 0LL;
    v13 = (unsigned __int64)(i[6] - (_QWORD)v11 + 3) >> 2;
    if ( (unsigned __int64)v11 > i[6] )
      v13 = 0LL;
    if ( v13 )
    {
      v14 = 0LL;
      do
      {
        v15 = v14 + *v11;
        if ( v15 >= v14 )
        {
          v24 = v14 + *v11;
          v14 = v15;
        }
        else
        {
          v24 = -1LL;
          v14 = -1LL;
        }
        ++v11;
        ++v12;
      }
      while ( v12 != v13 );
    }
    v16 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Buynode<unsigned __int64 const &,unsigned __int64 &>(
            &v25,
            i + 4,
            &v24);
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      (__int64 *)&v25,
      (__int64)&v29,
      v17,
      v16 + 4,
      v16);
    v18 = v29;
    if ( !v30 )
    {
      v19 = *(_QWORD *)(v29 + 40) + v24;
      if ( v19 < *(_QWORD *)(v29 + 40) )
        v19 = -1LL;
      *(_QWORD *)(v29 + 40) = v19;
    }
    if ( v7 < *(_QWORD *)(v18 + 40)
      && *(_QWORD *)(v18 + 40) > 6uLL
      && *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
            a3,
            &v26,
            (unsigned __int64 *)(v18 + 32)) == *a3 )
    {
      v6 = *(_QWORD *)(v20 + 32);
      v7 = *(_QWORD *)(v20 + 40);
      v8 = (GUID)*((_OWORD *)i + 1);
    }
  }
  if ( v6 )
  {
    *(GUID *)a2 = v8;
    *(_QWORD *)(a2 + 16) = v6;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::erase(
      &v25,
      &v26,
      *(_QWORD *)v25);
    std::_Deallocate<16,0>((void *)v25, 0x30uLL);
    if ( v28 )
    {
      v22 = _Mtx_unlock(v27);
      if ( v22 )
        std::_Throw_C_error(v22);
    }
  }
  else
  {
    *(GUID *)a2 = GUID_NULL;
    *(_QWORD *)(a2 + 16) = 0LL;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::erase(
      &v25,
      &v26,
      *(_QWORD *)v25);
    std::_Deallocate<16,0>((void *)v25, 0x30uLL);
    if ( v28 )
    {
      v21 = _Mtx_unlock(v27);
      if ( v21 )
        std::_Throw_C_error(v21);
    }
  }
  return a2;
}
