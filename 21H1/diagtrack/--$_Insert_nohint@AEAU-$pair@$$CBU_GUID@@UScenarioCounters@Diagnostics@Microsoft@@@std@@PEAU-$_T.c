/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801284D8
 * Callers:
 *     ??$emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x1801F0E20 (--$emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@U_GUID@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@1@1@Z @ 0x180128664 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *> *>(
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
  int v12; // eax
  _QWORD *v13; // rbx
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rdx
  char v19; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v8 = *(_QWORD **)a1;
  v9 = *(_QWORD **)a1;
  v10 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v11 = 1;
  while ( !*((_BYTE *)v10 + 25) )
  {
    v9 = v10;
    v12 = memcmp_0(a4, v10 + 4, 0x10uLL);
    if ( v12 >= 0 )
    {
      v11 = 0;
      v10 = (__int64 *)v10[2];
    }
    else
    {
      v11 = 1;
      v10 = (__int64 *)*v10;
    }
  }
  try
  {
    v13 = v9;
    v14 = v9;
    if ( v11 )
    {
      if ( v9 == (_QWORD *)*v8 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *> *>(
                                     v7,
                                     (unsigned int)&v19,
                                     1,
                                     (_DWORD)v9);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = (_QWORD *)v9[2];
      }
      else
      {
        v16 = *v9;
        if ( *(_BYTE *)(*v9 + 25LL) )
        {
          v17 = v9[1];
          if ( !*(_BYTE *)(v17 + 25) )
          {
            v18 = v9;
            do
            {
              v14 = v18;
              if ( v18 != *(_QWORD **)v17 )
                break;
              v13 = (_QWORD *)v17;
              v17 = *(_QWORD *)(v17 + 8);
              v18 = v13;
              v14 = v13;
            }
            while ( !*(_BYTE *)(v17 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
          {
            v13 = (_QWORD *)v17;
            v14 = (_QWORD *)v17;
          }
          goto LABEL_21;
        }
        do
        {
          v13 = (_QWORD *)v16;
          v16 = *(_QWORD *)(v16 + 16);
        }
        while ( !*(_BYTE *)(v16 + 25) );
      }
      v14 = v13;
    }
LABEL_21:
    if ( memcmp_0(v14 + 4, a4, 0x10uLL) >= 0 )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x60);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *> *>(
                                   v7,
                                   (unsigned int)&v19,
                                   v11,
                                   (_DWORD)v9);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x60);
    throw;
  }
  return result;
}
