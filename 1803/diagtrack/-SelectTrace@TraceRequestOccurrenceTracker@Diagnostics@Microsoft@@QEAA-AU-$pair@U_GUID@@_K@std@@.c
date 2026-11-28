/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180152058
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801497A0 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x180045854 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800B6394 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 *     ??$_Buynode@AEB_KAEA_K@?$_Tree_comp_alloc@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEB_KAEA_K@Z @ 0x180151918 (--$_Buynode@AEB_KAEA_K@-$_Tree_comp_alloc@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pa.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@0@Z @ 0x1801525B8 (-erase@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@.c)
 */

// Hidden C++ exception states: #wind=3
GUID *__fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(__int64 a1, GUID *a2, __int64 *a3)
{
  __int64 v4; // r15
  unsigned __int64 v5; // r12
  GUID v6; // xmm6
  __int64 **v7; // r13
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  unsigned int *v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  GUID *v19; // rdi
  int v20; // eax
  int v21; // eax
  __int64 *v23; // [rsp+38h] [rbp-39h] BYREF
  void *v24[2]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  _Mtx_t v26; // [rsp+58h] [rbp-19h] BYREF
  char v27; // [rsp+60h] [rbp-11h]
  GUID *v28; // [rsp+68h] [rbp-9h]
  __int64 v29; // [rsp+70h] [rbp-1h] BYREF
  char v30; // [rsp+78h] [rbp+7h]
  __int64 v31; // [rsp+80h] [rbp+Fh]

  v31 = -2LL;
  v23 = a3;
  v28 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (struct _Mtx_internal_imp_t *)a1);
  *(_OWORD *)v24 = 0LL;
  v24[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v4 = 0LL;
  v5 = 0LL;
  v6 = GUID_NULL;
  v7 = *(__int64 ***)(a1 + 88);
  v8 = *v7;
  v9 = v23;
  while ( v8 != (__int64 *)v7 )
  {
    v23 = 0LL;
    v10 = (unsigned int *)v8[5];
    v11 = 0LL;
    v12 = (unsigned __int64)(v8[6] - (_QWORD)v10 + 3) >> 2;
    if ( (unsigned __int64)v10 > v8[6] )
      v12 = 0LL;
    if ( v12 )
    {
      v13 = 0LL;
      do
      {
        v14 = v13;
        v13 += *v10;
        if ( v13 < v14 )
          v13 = -1LL;
        ++v10;
        ++v11;
      }
      while ( v11 != v12 );
      v23 = (__int64 *)v13;
    }
    v15 = (_QWORD *)std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Buynode<unsigned __int64 const &,unsigned __int64 &>(
                      (__int64)v24,
                      v8 + 4,
                      &v23);
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      (__int64 **)v24,
      (__int64)&v29,
      v16,
      v15 + 4,
      v15);
    v17 = v29;
    if ( !v30 )
    {
      v18 = (unsigned __int64)v23 + *(_QWORD *)(v29 + 40);
      if ( v18 < *(_QWORD *)(v29 + 40) )
        v18 = -1LL;
      *(_QWORD *)(v29 + 40) = v18;
    }
    if ( v5 < *(_QWORD *)(v17 + 40)
      && *(_QWORD *)(v17 + 40) > 6uLL
      && *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
            v9,
            &v25,
            (unsigned __int64 *)(v17 + 32)) == *v9 )
    {
      v4 = *(_QWORD *)(v17 + 32);
      v5 = *(_QWORD *)(v17 + 40);
      v6 = (GUID)*((_OWORD *)v8 + 1);
    }
    v8 = (__int64 *)*v8;
  }
  v19 = v28;
  if ( v4 )
  {
    *v28 = v6;
    *(_QWORD *)&v19[1].Data1 = v4;
    std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
      v24,
      &v25,
      *(_QWORD *)v24[0]);
    std::_Deallocate((char *)v24[0], 1uLL, 0x30uLL);
    if ( v27 )
    {
      v21 = _Mtx_unlock(v26);
      if ( v21 )
        std::_Throw_C_error(v21);
    }
  }
  else
  {
    *v28 = GUID_NULL;
    *(_QWORD *)&v19[1].Data1 = 0LL;
    std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::erase(
      v24,
      &v25,
      *(_QWORD *)v24[0]);
    std::_Deallocate((char *)v24[0], 1uLL, 0x30uLL);
    if ( v27 )
    {
      v20 = _Mtx_unlock(v26);
      if ( v20 )
        std::_Throw_C_error(v20);
    }
  }
  return v19;
}
