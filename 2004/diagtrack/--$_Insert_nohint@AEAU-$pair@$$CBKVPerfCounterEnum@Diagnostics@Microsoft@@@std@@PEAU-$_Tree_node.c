/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180266F78
 * Callers:
 *     ??$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x1802670B4 (--$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KVP.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@1@_NPEAU?$_Tree_node@_KPEAX@1@AEA_K1@Z @ 0x1802141D4 (--$_Insert_at@AEA_KPEAU-$_Tree_node@_KPEAX@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        char *a5)
{
  __int64 v8; // r9
  __int64 v9; // rax
  char v10; // r10
  __int64 v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v8 = v9;
    if ( *a4 >= *(_DWORD *)(v9 + 28) )
    {
      v10 = 0;
      v9 = *(_QWORD *)(v9 + 16);
    }
    else
    {
      v10 = 1;
      v9 = *(_QWORD *)v9;
    }
  }
  v11 = v8;
  if ( v10 )
  {
    if ( v8 == *(_QWORD *)*a1 )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
                         a1,
                         &v17,
                         1,
                         (_QWORD *)v8,
                         v16,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    if ( *(_BYTE *)(v8 + 25) )
    {
      v11 = *(_QWORD *)(v8 + 16);
    }
    else
    {
      v13 = *(_QWORD *)v8;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
      {
        v14 = *(_QWORD *)(v8 + 8);
        if ( !*(_BYTE *)(v14 + 25) )
        {
          v15 = v8;
          do
          {
            if ( v15 != *(_QWORD *)v14 )
              break;
            v11 = v14;
            v14 = *(_QWORD *)(v14 + 8);
            v15 = v11;
          }
          while ( !*(_BYTE *)(v14 + 25) );
        }
        if ( !*(_BYTE *)(v11 + 25) )
          v11 = v14;
      }
      else
      {
        do
        {
          v11 = v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
        while ( !*(_BYTE *)(v13 + 25) );
      }
    }
  }
  if ( *(_DWORD *)(v11 + 28) >= *a4 )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x28);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_at<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
                       a1,
                       &v17,
                       v10,
                       (_QWORD *)v8,
                       v16,
                       (__int64)a5);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
