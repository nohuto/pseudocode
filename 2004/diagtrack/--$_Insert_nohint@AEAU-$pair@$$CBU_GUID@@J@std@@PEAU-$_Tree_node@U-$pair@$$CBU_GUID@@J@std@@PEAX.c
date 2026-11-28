/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@1@@Z @ 0x180121A3C
 * Callers:
 *     ??$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801FEC5C (--$emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@-$_Tree.c)
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180257F7C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x180121BD8 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,long,LessGuid,std::allocator<std::pair<_GUID const,long>>,0>>::_Insert_nohint<std::pair<_GUID const,long> &,std::_Tree_node<std::pair<_GUID const,long>,void *> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        char *a5)
{
  int v7; // r12d
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  __int64 *v10; // rbx
  char v11; // r15
  _QWORD *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 result; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v8 = *(_QWORD **)a1;
  v9 = *(_QWORD **)a1;
  v10 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v11 = 1;
  try
  {
    while ( !*((_BYTE *)v10 + 25) )
    {
      v9 = v10;
      if ( memcmp_0(a4, (char *)v10 + 28, 0x10uLL) < 0 )
      {
        v11 = 1;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v11 = 0;
        v10 = (__int64 *)v10[2];
      }
    }
    v12 = v9;
    v13 = v9;
    if ( !v11 )
      goto LABEL_13;
    if ( v9 != (_QWORD *)*v8 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = (_QWORD *)v9[2];
      }
      else
      {
        v14 = *v9;
        if ( *(_BYTE *)(*v9 + 25LL) )
        {
          v16 = v9[1];
          if ( !*(_BYTE *)(v16 + 25) )
          {
            v17 = v9;
            do
            {
              v13 = v17;
              if ( v17 != *(_QWORD **)v16 )
                break;
              v12 = (_QWORD *)v16;
              v16 = *(_QWORD *)(v16 + 8);
              v17 = v12;
              v13 = v12;
            }
            while ( !*(_BYTE *)(v16 + 25) );
          }
          if ( !*((_BYTE *)v12 + 25) )
          {
            v12 = (_QWORD *)v16;
            v13 = (_QWORD *)v16;
          }
          goto LABEL_13;
        }
        do
        {
          v12 = (_QWORD *)v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
      v13 = v12;
LABEL_13:
      if ( memcmp_0((char *)v13 + 28, a4, 0x10uLL) >= 0 )
      {
        std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
        *(_QWORD *)a2 = v12;
        *(_BYTE *)(a2 + 8) = 0;
      }
      else
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                                     v7,
                                     (unsigned int)&v18,
                                     v11,
                                     (_DWORD)v9);
        *(_BYTE *)(a2 + 8) = 1;
      }
      return a2;
    }
    *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                                 v7,
                                 (unsigned int)&v18,
                                 1,
                                 (_DWORD)v9);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
    throw;
  }
  return result;
}
