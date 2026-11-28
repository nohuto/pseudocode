/*
 * XREFs of ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x1801A9288
 * Callers:
 *     ??$insert@PEAJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXPEAJ0@Z @ 0x1801AA27C (--$insert@PEAJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@QEAAXPEA.c)
 * Callees:
 *     ??$_Insert_at@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@_NPEAU?$_Tree_node@JPEAX@1@AEAJ1@Z @ 0x1801A8C18 (--$_Insert_at@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$alloca.c)
 *     ??$_Insert_nohint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@std@@_N@1@_NAEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x1801A94D0 (--$_Insert_nohint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$al.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #try_helpers=1
char **__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
        _QWORD *a1,
        char **a2,
        __int64 a3,
        int *a4,
        char *a5)
{
  _QWORD *v7; // r11
  __int64 v8; // rdi
  __int64 v10; // r9
  int v11; // esi
  char *v12; // rax
  char *v13; // r9
  __int64 i; // rax
  __int64 v15; // rcx
  char *v16; // rdx
  __int64 v17; // r10
  int v18; // [rsp+20h] [rbp-38h]
  char **v19; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v19 = 0LL;
  v8 = *a1;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
      a1,
      a2,
      1,
      (char **)v8,
      v18,
      a5);
    return a2;
  }
  if ( a3 == *(_QWORD *)v8 )
  {
    if ( *a4 < *(_DWORD *)(a3 + 28) )
    {
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        a1,
        a2,
        1,
        (char **)a3,
        v18,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  if ( a3 == v8 )
  {
    v10 = *(_QWORD *)(v8 + 16);
    if ( *(_DWORD *)(v10 + 28) < *a4 )
    {
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        a1,
        a2,
        0,
        (char **)v10,
        v18,
        a5);
      return a2;
    }
    goto LABEL_35;
  }
  v11 = *a4;
  if ( *a4 >= *(_DWORD *)(a3 + 28) )
    goto LABEL_30;
  v12 = (char *)a3;
  v19 = (char **)a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v13 = *(char **)(a3 + 16);
  }
  else
  {
    v13 = *(char **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      v15 = *(_QWORD *)(a3 + 8);
      if ( !*(_BYTE *)(v15 + 25) )
      {
        v16 = (char *)a3;
        do
        {
          if ( v16 != *(char **)v15 )
            break;
          v12 = (char *)v15;
          v19 = (char **)v15;
          v15 = *(_QWORD *)(v15 + 8);
          v16 = v12;
        }
        while ( !*(_BYTE *)(v15 + 25) );
      }
      v13 = v12;
      if ( !v12[25] )
        v13 = (char *)v15;
    }
    else
    {
      for ( i = *((_QWORD *)v13 + 2); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
        v13 = (char *)i;
    }
  }
  v19 = (char **)v13;
  if ( *((_DWORD *)v13 + 7) >= v11 )
  {
LABEL_30:
    if ( *(_DWORD *)(a3 + 28) >= v11
      || (v19 = (char **)a3,
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v19),
          v19 != (char **)v8)
      && v11 >= *((_DWORD *)v19 + 7) )
    {
LABEL_35:
      *a2 = *(char **)std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_nohint<long &,std::_Tree_node<long,void *> *>(
                        (int)v7,
                        a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v17 + 16) + 25LL) )
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        v7,
        a2,
        0,
        (char **)v17,
        v18,
        a5);
    else
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        v7,
        a2,
        1,
        v19,
        v18,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(*((_QWORD *)v13 + 2) + 25LL) )
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        v7,
        a2,
        0,
        (char **)v13,
        v18,
        a5);
    else
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        v7,
        a2,
        1,
        (char **)a3,
        v18,
        a5);
    return a2;
  }
}
