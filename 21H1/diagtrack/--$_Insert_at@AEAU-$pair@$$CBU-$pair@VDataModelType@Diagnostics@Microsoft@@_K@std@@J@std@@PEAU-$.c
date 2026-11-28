/*
 * XREFs of ??$_Insert_at@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@1@Z @ 0x180131F74
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x180096CF4 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PE.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x180131D3C (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAU.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@Z @ 0x180127C6C (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Micro.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@2@@Z @ 0x1801320EC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Micro.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Insert_at<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int64 v6; // rax
  __int64 *v7; // r11
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *result; // rax
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx

  v6 = a1[1];
  v7 = a1;
  if ( v6 >= 0x492492492492491LL )
  {
    std::_Deallocate<16,0>((char *)a6, (const struct std::nothrow_t *)0x38);
    std::_Xlength_error("map/set<T> too long");
  }
  v9 = a6;
  a1[1] = v6 + 1;
  *(_QWORD *)(a6 + 8) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8) = a6;
    *(_QWORD *)*a1 = a6;
    v10 = *a1;
LABEL_7:
    *(_QWORD *)(v10 + 16) = a6;
    goto LABEL_8;
  }
  if ( a3 )
  {
    *a4 = a6;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = a6;
    goto LABEL_8;
  }
  a4[2] = a6;
  v10 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16) )
    goto LABEL_7;
LABEL_8:
  v11 = *(_QWORD *)(a6 + 8);
  v12 = a6;
  while ( !*(_BYTE *)(v11 + 24) )
  {
    v16 = *(_QWORD *)(v12 + 8);
    v17 = *(__int64 **)(v16 + 8);
    v18 = *v17;
    if ( v16 == *v17 )
    {
      v18 = v17[2];
      if ( !*(_BYTE *)(v18 + 24) )
        goto LABEL_20;
      if ( v12 == *(_QWORD *)(v16 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Lrotate(
          v7,
          *(_QWORD *)(v12 + 8));
      *(_BYTE *)(*(_QWORD *)(v12 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
        (__int64)v7,
        *(_QWORD **)(*(_QWORD *)(v12 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v18 + 24) )
      {
LABEL_20:
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
        v12 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
        goto LABEL_18;
      }
      if ( v12 == *(_QWORD *)v16 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Rrotate(
          (__int64)v7,
          *(_QWORD **)(v12 + 8));
      *(_BYTE *)(*(_QWORD *)(v12 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Lrotate(
        v7,
        *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL));
    }
LABEL_18:
    v11 = *(_QWORD *)(v12 + 8);
  }
  v13 = *v7;
  *a2 = v9;
  v14 = *(_QWORD *)(v13 + 8);
  result = a2;
  *(_BYTE *)(v14 + 24) = 1;
  return result;
}
