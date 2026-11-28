/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x1801C5970
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801C6140 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pai.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@1@Z @ 0x1801C57D0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU_G.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x1801C5EAC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #try_helpers=1
char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        __int64 *a1,
        char **a2,
        __int64 a3,
        void *Buf1,
        char *a5)
{
  __int64 v9; // r15
  char **v11; // rbx
  __int64 v12; // rdi
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  char **v17; // rdi
  int v18; // [rsp+20h] [rbp-58h]
  char **v19; // [rsp+80h] [rbp+8h] BYREF

  v19 = 0LL;
  v9 = *a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      a2,
      1,
      (char **)v9,
      v18,
      a5);
    return a2;
  }
  if ( a3 == *(_QWORD *)v9 )
  {
    if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v18,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( a3 == v9 )
  {
    v11 = *(char ***)(v9 + 16);
    if ( memcmp_0((char *)v11 + 28, Buf1, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        a2,
        0,
        v11,
        v18,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) >= 0 )
    goto LABEL_26;
  v12 = a3;
  v19 = (char **)a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v12 = *(_QWORD *)(a3 + 16);
LABEL_14:
    v19 = (char **)v12;
    v14 = v12;
    goto LABEL_21;
  }
  v13 = *(char **)a3;
  if ( !*(_BYTE *)(*(_QWORD *)a3 + 25LL) )
  {
    do
    {
      v12 = (__int64)v13;
      v13 = (char *)*((_QWORD *)v13 + 2);
    }
    while ( !v13[25] );
    goto LABEL_14;
  }
  v15 = *(_QWORD *)(a3 + 8);
  v14 = a3;
  if ( !*(_BYTE *)(v15 + 25) )
  {
    v16 = a3;
    do
    {
      v14 = v16;
      if ( v16 != *(_QWORD *)v15 )
        break;
      v12 = v15;
      v19 = (char **)v15;
      v15 = *(_QWORD *)(v15 + 8);
      v16 = v12;
      v14 = v12;
    }
    while ( !*(_BYTE *)(v15 + 25) );
  }
  if ( !*(_BYTE *)(v12 + 25) )
  {
    v12 = v15;
    v19 = (char **)v15;
    v14 = v15;
  }
LABEL_21:
  if ( memcmp_0((const void *)(v14 + 28), Buf1, 0x10uLL) < 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v12 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        a2,
        0,
        (char **)v12,
        v18,
        a5);
    else
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v18,
        a5);
    return a2;
  }
LABEL_26:
  if ( memcmp_0((const void *)(a3 + 28), Buf1, 0x10uLL) >= 0
    || (v19 = (char **)a3,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v19),
        v17 = v19,
        v19 != (char **)v9)
    && memcmp_0(Buf1, (char *)v19 + 28, 0x10uLL) >= 0 )
  {
LABEL_33:
    *a2 = *(char **)std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
                      (int)a1,
                      a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      a2,
      0,
      (char **)a3,
      v18,
      a5);
  else
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      a2,
      1,
      v17,
      v18,
      a5);
  return a2;
}
