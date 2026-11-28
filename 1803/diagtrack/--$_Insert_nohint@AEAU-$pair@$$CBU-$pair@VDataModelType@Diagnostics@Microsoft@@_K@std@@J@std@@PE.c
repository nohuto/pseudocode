/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800F24A0
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800F1D0C (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU.c)
 *     ??$emplace@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x1800F2C2C (--$emplace@AEAU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U-.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x180102A34 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  int v7; // esi
  __int64 **v8; // r8
  char v9; // r10
  __int64 *v10; // r9
  unsigned __int8 v11; // al
  __int64 *v12; // rdx
  __int64 *v13; // rbx
  __int64 result; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rcx
  int v18; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+50h] [rbp+8h] BYREF

  v7 = (int)a1;
  try
  {
    v8 = *a1;
    v12 = (*a1)[1];
    v10 = (__int64 *)*a1;
LABEL_2:
    v9 = 1;
    while ( !*((_BYTE *)v12 + 25) )
    {
      v10 = v12;
      v11 = *((_BYTE *)v12 + 32);
      if ( *(_BYTE *)a4 < v11 || v11 >= *(_BYTE *)a4 && *(_QWORD *)(a4 + 8) < (unsigned __int64)v12[5] )
      {
        v12 = (__int64 *)*v12;
        goto LABEL_2;
      }
      v9 = 0;
      v12 = (__int64 *)v12[2];
    }
    v13 = v10;
    if ( v9 )
    {
      if ( v10 == *v8 )
      {
        LOBYTE(v8) = 1;
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                                     (int)a1,
                                     (int)&v19,
                                     (int)v8,
                                     (int)v10,
                                     v18,
                                     a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v10 + 25) )
      {
        v13 = (__int64 *)v10[2];
      }
      else
      {
        v15 = (__int64 *)*v10;
        if ( *(_BYTE *)(*v10 + 25) )
        {
          v16 = (__int64 *)v10[1];
          if ( !*((_BYTE *)v16 + 25) )
          {
            v17 = v10;
            do
            {
              if ( v17 != (__int64 *)*v16 )
                break;
              v13 = v16;
              v16 = (__int64 *)v16[1];
              v17 = v13;
            }
            while ( !*((_BYTE *)v16 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
            v13 = v16;
        }
        else
        {
          do
          {
            v13 = v15;
            v15 = (__int64 *)v15[2];
          }
          while ( !*((_BYTE *)v15 + 25) );
        }
      }
    }
    if ( *((_BYTE *)v13 + 32) < *(_BYTE *)a4
      || *(_BYTE *)a4 >= *((_BYTE *)v13 + 32) && (unsigned __int64)v13[5] < *(_QWORD *)(a4 + 8) )
    {
      LOBYTE(v8) = v9;
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                                   v7,
                                   (int)&v19,
                                   (int)v8,
                                   (int)v10,
                                   v18,
                                   a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
      std::_Deallocate((char *)a5, 1uLL, 0x38uLL);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Deallocate((char *)a5, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
