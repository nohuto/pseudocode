/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A81F0
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A7AB0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-$p.c)
 * Callees:
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A6CB0 (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@1@Z @ 0x1800A72B0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-$pai.c)
 *     memcmp_0 @ 0x1800B5F7B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_nohint<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  _QWORD *v9; // rdi
  char v10; // bp
  __int64 *v11; // rbx
  _QWORD *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  _QWORD *i; // rax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v5 = (_QWORD *)*a1;
  v9 = (_QWORD *)*a1;
  v10 = 1;
  v11 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v11 + 25) )
  {
    v9 = v11;
    if ( memcmp_0(a4, v11 + 4, 0x10uLL) >= 0 )
    {
      v11 = (__int64 *)v11[2];
      v10 = 0;
    }
    else
    {
      v11 = (__int64 *)*v11;
      v10 = 1;
    }
  }
  v12 = v9;
  if ( v10 )
  {
    if ( v9 == (_QWORD *)*v5 )
    {
      LOBYTE(a3) = 1;
      goto LABEL_9;
    }
    if ( *((_BYTE *)v9 + 25) )
    {
      v12 = (_QWORD *)v9[2];
    }
    else
    {
      v14 = *v9;
      if ( *(_BYTE *)(*v9 + 25LL) )
      {
        for ( i = (_QWORD *)v9[1]; !*((_BYTE *)i + 25) && v12 == (_QWORD *)*i; i = (_QWORD *)i[1] )
          v12 = i;
        if ( *((_BYTE *)v12 + 25) )
          i = v12;
        v12 = i;
      }
      else
      {
        do
        {
          v12 = (_QWORD *)v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
    }
  }
  if ( memcmp_0(v12 + 4, a4, 0x10uLL) >= 0 )
  {
    std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
      v16,
      a5);
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  LOBYTE(a3) = v10;
LABEL_9:
  v13 = std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_at<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
          a1,
          &v19,
          a3,
          v9,
          v18,
          (__int64)a5);
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)a2 = *v13;
  return a2;
}
