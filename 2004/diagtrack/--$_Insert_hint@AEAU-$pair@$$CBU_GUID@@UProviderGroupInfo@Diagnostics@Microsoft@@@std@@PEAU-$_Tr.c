/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800A04B8
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800A02F4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18009FF38 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A1538 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@1@Z @ 0x18015B604 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_Tree.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        __int64 ***a1,
        _QWORD *a2,
        __int64 *a3,
        const void *a4,
        __int64 a5)
{
  __int64 **v9; // r15
  __int64 v10; // r8
  __int64 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // r9
  __int64 *v19; // rbx
  int v20; // edi
  _BYTE v21[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 **v22; // [rsp+70h] [rbp+8h] BYREF

  v9 = *a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      1,
      (_DWORD)v9);
    return a2;
  }
  if ( a3 == *v9 )
  {
    if ( memcmp_0(a4, a3 + 4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        1,
        (_DWORD)a3);
      return a2;
    }
    goto LABEL_24;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v19 = v9[2];
    if ( memcmp_0(v19 + 4, a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        0,
        (_DWORD)v19);
      return a2;
    }
    goto LABEL_24;
  }
  if ( memcmp_0(a4, a3 + 4, 0x10uLL) >= 0 )
    goto LABEL_23;
  v12 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v12 = (__int64 *)a3[2];
LABEL_28:
    v15 = v12;
    goto LABEL_12;
  }
  v13 = (__int64 *)*a3;
  if ( !*(_BYTE *)(*a3 + 25) )
  {
    do
    {
      v12 = v13;
      v13 = (__int64 *)v13[2];
    }
    while ( !*((_BYTE *)v13 + 25) );
    goto LABEL_28;
  }
  v14 = (__int64 *)a3[1];
  v15 = a3;
  if ( !*((_BYTE *)v14 + 25) )
  {
    v16 = a3;
    do
    {
      v17 = v14;
      v18 = v14;
      v15 = v16;
      if ( v16 != (__int64 *)*v14 )
        break;
      v12 = v14;
      v14 = (__int64 *)v14[1];
      v16 = v18;
      v15 = v17;
    }
    while ( !*((_BYTE *)v14 + 25) );
  }
  if ( !*((_BYTE *)v12 + 25) )
  {
    v12 = v14;
    v15 = v14;
  }
LABEL_12:
  if ( memcmp_0(v15 + 4, a4, 0x10uLL) < 0 )
  {
    if ( *(_BYTE *)(v12[2] + 25) )
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        0,
        (_DWORD)v12);
    else
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        (_DWORD)a1,
        (_DWORD)a2,
        1,
        (_DWORD)a3);
    return a2;
  }
LABEL_23:
  if ( memcmp_0(a3 + 4, a4, 0x10uLL) >= 0
    || (v22 = (__int64 **)a3,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v22),
        v20 = (int)v22,
        v22 != v9)
    && memcmp_0(a4, v22 + 4, 0x10uLL) >= 0 )
  {
LABEL_24:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
                       (__int64)a1,
                       (__int64)v21,
                       v10,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      0,
      (_DWORD)a3);
  else
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      (_DWORD)a1,
      (_DWORD)a2,
      1,
      v20);
  return a2;
}
