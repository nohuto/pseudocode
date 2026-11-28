/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@@Z @ 0x1801A0940
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@@Z @ 0x18019F814 (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@1@Z @ 0x18019ECC8 (--$_Insert_at@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnal.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@@Z @ 0x1801A7570 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggrega.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        size_t *a4,
        __int64 a5)
{
  size_t *v5; // r14
  __int64 **v7; // r13
  char v8; // r12
  __int64 *v9; // rsi
  unsigned int v10; // ecx
  const void *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r15
  size_t v14; // r8
  int v15; // eax
  size_t *v16; // r9
  __int64 *v17; // rbx
  __int64 *v18; // rbx
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rcx
  const void *v25; // rcx
  size_t v26; // r15
  size_t v27; // r8
  int v28; // eax
  int v29; // [rsp+20h] [rbp-48h]
  __int64 v30[2]; // [rsp+30h] [rbp-38h] BYREF

  v30[1] = -2LL;
  v5 = a4;
  try
  {
    v7 = *a1;
    v17 = (*a1)[1];
    v9 = (__int64 *)*a1;
    v16 = a4 + 2;
    v30[0] = (__int64)v16;
LABEL_2:
    v8 = 1;
    while ( !*((_BYTE *)v17 + 25) )
    {
      v9 = v17;
      v10 = *((_DWORD *)v17 + 16);
      if ( *((_DWORD *)v5 + 8) < v10 )
        goto LABEL_18;
      if ( *((_DWORD *)v5 + 8) == v10 )
      {
        v11 = v17 + 4;
        if ( (unsigned __int64)v17[7] >= 0x10 )
          v11 = (const void *)v17[4];
        v12 = v5;
        if ( v5[3] >= 0x10 )
          v12 = (const void *)*v5;
        v13 = v17[6];
        v14 = v13;
        if ( v13 >= *v16 )
          v14 = *v16;
        v15 = memcmp_0(v12, v11, v14);
        v16 = (size_t *)v30[0];
        if ( !v15 )
        {
          if ( *(_QWORD *)v30[0] >= v13 )
            v15 = *(_QWORD *)v30[0] > v13;
          else
            v15 = -1;
        }
        if ( v15 < 0 )
        {
LABEL_18:
          v17 = (__int64 *)*v17;
          goto LABEL_2;
        }
      }
      v8 = 0;
      v17 = (__int64 *)v17[2];
    }
    v18 = v9;
    if ( v8 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *> *>(
                           a1,
                           v30,
                           1,
                           v9,
                           v29,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v18 = (__int64 *)v9[2];
      }
      else
      {
        v21 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          v22 = (__int64 *)v9[1];
          if ( !*((_BYTE *)v22 + 25) )
          {
            v23 = v9;
            do
            {
              if ( v23 != (__int64 *)*v22 )
                break;
              v18 = v22;
              v22 = (__int64 *)v22[1];
              v23 = v18;
            }
            while ( !*((_BYTE *)v22 + 25) );
          }
          if ( !*((_BYTE *)v18 + 25) )
            v18 = v22;
        }
        else
        {
          do
          {
            v18 = v21;
            v21 = (__int64 *)v21[2];
          }
          while ( !*((_BYTE *)v21 + 25) );
        }
      }
    }
    v24 = *((unsigned int *)v5 + 8);
    if ( *((_DWORD *)v18 + 16) < (unsigned int)v24 )
      goto LABEL_47;
    if ( *((_DWORD *)v18 + 16) != (_DWORD)v24 )
      goto LABEL_46;
    if ( v5[3] >= 0x10 )
      v5 = (size_t *)*v5;
    v25 = v18 + 4;
    if ( (unsigned __int64)v18[7] >= 0x10 )
      v25 = (const void *)v18[4];
    v26 = v18[6];
    v27 = v26;
    if ( *v16 < v26 )
      v27 = *v16;
    v28 = memcmp_0(v25, v5, v27);
    if ( !v28 )
    {
      v24 = v30[0];
      if ( v26 >= *(_QWORD *)v30[0] )
        v28 = v26 > *(_QWORD *)v30[0];
      else
        v28 = -1;
    }
    if ( v28 < 0 )
    {
LABEL_47:
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *> *>(
                         a1,
                         v30,
                         v8,
                         v9,
                         v29,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
LABEL_46:
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Destroy_if_node(
        v24,
        a5);
      *(_QWORD *)a2 = v18;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Destroy_if_node(
      v19,
      a5);
    throw;
  }
  return result;
}
