/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180152D00
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180152A28 (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@s.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x180102A34 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        char *a5)
{
  __int64 **v8; // r14
  char v9; // r15
  char *v10; // rsi
  char *v11; // rbx
  char *v12; // rbx
  char *v13; // rcx
  __int64 result; // rax
  char *v15; // rax
  __int64 v16; // rax
  char *v17; // rdx
  int v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = *a1;
    v11 = (char *)(*a1)[1];
    v10 = (char *)*a1;
LABEL_2:
    v9 = 1;
    while ( !v11[25] )
    {
      v10 = v11;
      if ( memcmp_0(a4, v11 + 28, 0x14uLL) < 0 )
      {
        v11 = *(char **)v11;
        goto LABEL_2;
      }
      v9 = 0;
      v11 = (char *)*((_QWORD *)v11 + 2);
    }
    v12 = v10;
    v13 = v10;
    if ( !v9 )
      goto LABEL_21;
    if ( v10 == (char *)*v8 )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                         a1,
                         &v19,
                         1,
                         (char **)v10,
                         v18,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    if ( v10[25] )
    {
      v12 = (char *)*((_QWORD *)v10 + 2);
    }
    else
    {
      v15 = *(char **)v10;
      if ( *(_BYTE *)(*(_QWORD *)v10 + 25LL) )
      {
        v16 = *((_QWORD *)v10 + 1);
        if ( !*(_BYTE *)(v16 + 25) )
        {
          v17 = v10;
          do
          {
            v13 = v17;
            if ( v17 != *(char **)v16 )
              break;
            v12 = (char *)v16;
            v16 = *(_QWORD *)(v16 + 8);
            v17 = v12;
            v13 = v12;
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
        if ( !v12[25] )
        {
          v12 = (char *)v16;
          v13 = (char *)v16;
        }
        goto LABEL_21;
      }
      do
      {
        v12 = v15;
        v15 = (char *)*((_QWORD *)v15 + 2);
      }
      while ( !v15[25] );
    }
    v13 = v12;
LABEL_21:
    if ( memcmp_0(v13 + 28, a4, 0x14uLL) >= 0 )
    {
      std::_Deallocate(a5, 1uLL, 0x38uLL);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                         a1,
                         &v19,
                         v9,
                         (char **)v10,
                         v18,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate(a5, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
