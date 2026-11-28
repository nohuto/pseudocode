/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18013E828
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18013E664 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800BA554 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18013EAD0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@1@1@Z @ 0x18013EC58 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAU-$_Tree.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        const void *a4,
        __int64 a5)
{
  __int64 *v6; // rbx
  __int64 *v9; // r15
  __int64 v10; // r8
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // r9
  int v19; // r8d
  __int64 v20; // rbx
  int v21; // edi
  char v22[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v23; // [rsp+70h] [rbp+8h] BYREF

  v6 = a3;
  v9 = *(__int64 **)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      (_DWORD)a2,
      (_DWORD)a3,
      (_DWORD)v9);
    return a2;
  }
  if ( a3 == (__int64 *)*v9 )
  {
    if ( memcmp_0(a4, a3 + 4, 0x10uLL) < 0 )
    {
      LOBYTE(v10) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        (_DWORD)a2,
        v10,
        (_DWORD)v6);
      return a2;
    }
    goto LABEL_24;
  }
  if ( a3 == v9 )
  {
    v20 = v9[2];
    if ( memcmp_0((const void *)(v20 + 32), a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        (_DWORD)a2,
        0,
        v20);
      return a2;
    }
    goto LABEL_24;
  }
  if ( memcmp_0(a4, a3 + 4, 0x10uLL) >= 0 )
    goto LABEL_23;
  v12 = v6;
  if ( *((_BYTE *)v6 + 25) )
  {
    v12 = (__int64 *)v6[2];
LABEL_28:
    v15 = v12;
    goto LABEL_12;
  }
  v13 = *v6;
  if ( !*(_BYTE *)(*v6 + 25) )
  {
    do
    {
      v12 = (__int64 *)v13;
      v13 = *(_QWORD *)(v13 + 16);
    }
    while ( !*(_BYTE *)(v13 + 25) );
    goto LABEL_28;
  }
  v14 = v6[1];
  v15 = v6;
  if ( !*(_BYTE *)(v14 + 25) )
  {
    v16 = v6;
    do
    {
      v17 = (__int64 *)v14;
      v18 = (__int64 *)v14;
      v15 = v16;
      if ( v16 != *(__int64 **)v14 )
        break;
      v12 = (__int64 *)v14;
      v14 = *(_QWORD *)(v14 + 8);
      v16 = v18;
      v15 = v17;
    }
    while ( !*(_BYTE *)(v14 + 25) );
  }
  if ( !*((_BYTE *)v12 + 25) )
  {
    v12 = (__int64 *)v14;
    v15 = (__int64 *)v14;
  }
LABEL_12:
  if ( memcmp_0(v15 + 4, a4, 0x10uLL) < 0 )
  {
    if ( *(_BYTE *)(v12[2] + 25) )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        (_DWORD)a2,
        0,
        (_DWORD)v12);
    }
    else
    {
      LOBYTE(v19) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
        a1,
        (_DWORD)a2,
        v19,
        (_DWORD)v6);
    }
    return a2;
  }
LABEL_23:
  if ( memcmp_0(v6 + 4, a4, 0x10uLL) >= 0
    || (v23 = v6,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v23),
        v21 = (int)v23,
        v23 != v9)
    && memcmp_0(a4, v23 + 4, 0x10uLL) >= 0 )
  {
LABEL_24:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
                       a1,
                       v22,
                       v10,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(v6[2] + 25) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      (_DWORD)a2,
      0,
      (_DWORD)v6);
  }
  else
  {
    LOBYTE(v10) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>,void *> *>(
      a1,
      (_DWORD)a2,
      v10,
      v21);
  }
  return a2;
}
