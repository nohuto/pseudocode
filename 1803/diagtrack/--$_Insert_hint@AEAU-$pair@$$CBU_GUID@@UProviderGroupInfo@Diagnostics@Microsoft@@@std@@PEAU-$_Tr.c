/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18008ACCC
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008C6E4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@1@Z @ 0x18008A804 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_Tree.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18008BA84 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        __int64 ***a1,
        __int64 *a2,
        __int64 *a3,
        const void *a4,
        __int64 a5)
{
  __int64 **v9; // r15
  __int64 v11; // r8
  __int64 *v12; // rbx
  __int64 *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rdx
  __int64 *v18; // rdi
  int v19; // [rsp+20h] [rbp-58h]
  _BYTE v20[24]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v21; // [rsp+80h] [rbp+8h] BYREF

  v21 = 0LL;
  v9 = *a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      a2,
      1,
      v9,
      v19,
      a5);
    return a2;
  }
  if ( a3 == *v9 )
  {
    if ( memcmp_0(a4, a3 + 4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v19,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v12 = v9[2];
    if ( memcmp_0(v12 + 4, a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        a2,
        0,
        v12,
        v19,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( memcmp_0(a4, a3 + 4, 0x10uLL) >= 0 )
    goto LABEL_26;
  v13 = a3;
  v21 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v13 = (__int64 *)a3[2];
LABEL_14:
    v21 = v13;
    v15 = v13;
    goto LABEL_21;
  }
  v14 = (__int64 *)*a3;
  if ( !*(_BYTE *)(*a3 + 25) )
  {
    do
    {
      v13 = v14;
      v14 = (__int64 *)v14[2];
    }
    while ( !*((_BYTE *)v14 + 25) );
    goto LABEL_14;
  }
  v16 = (__int64 *)a3[1];
  v15 = a3;
  if ( !*((_BYTE *)v16 + 25) )
  {
    v17 = a3;
    do
    {
      v15 = v17;
      if ( v17 != (__int64 *)*v16 )
        break;
      v13 = v16;
      v21 = v16;
      v16 = (__int64 *)v16[1];
      v17 = v13;
      v15 = v13;
    }
    while ( !*((_BYTE *)v16 + 25) );
  }
  if ( !*((_BYTE *)v13 + 25) )
  {
    v13 = v16;
    v21 = v16;
    v15 = v16;
  }
LABEL_21:
  if ( memcmp_0(v15 + 4, a4, 0x10uLL) < 0 )
  {
    if ( *(_BYTE *)(v13[2] + 25) )
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        a2,
        0,
        v13,
        v19,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        a2,
        1,
        a3,
        v19,
        a5);
    return a2;
  }
LABEL_26:
  if ( memcmp_0(a3 + 4, a4, 0x10uLL) >= 0
    || (v21 = a3,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v21),
        v18 = v21,
        v21 != (__int64 *)v9)
    && memcmp_0(a4, v21 + 4, 0x10uLL) >= 0 )
  {
LABEL_33:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
                       a1,
                       v20,
                       v11,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      a2,
      0,
      a3,
      v19,
      a5);
  else
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      a2,
      1,
      v18,
      v19,
      a5);
  return a2;
}
