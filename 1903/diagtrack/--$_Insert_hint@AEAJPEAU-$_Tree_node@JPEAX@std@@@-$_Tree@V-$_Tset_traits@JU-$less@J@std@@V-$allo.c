/*
 * XREFs of ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x18020F47C
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180210D20 (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_at@AEAKPEAU?$_Tree_node@KPEAX@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEAK1@Z @ 0x18020EEC8 (--$_Insert_at@AEAKPEAU-$_Tree_node@KPEAX@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$alloca.c)
 *     ??$_Insert_nohint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@std@@_N@1@_NAEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x18020F6CC (--$_Insert_nohint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$al.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        _QWORD *a5)
{
  __int64 *v6; // r9
  __int64 *v8; // r11
  __int64 *v9; // rdi
  _QWORD *result; // rax
  __int64 v11; // r9
  int v12; // esi
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  _QWORD *v17; // r9
  int v18; // [rsp+20h] [rbp-38h]
  char v19; // [rsp+38h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+60h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  v20 = 0LL;
  if ( !a1[1] )
  {
    try
    {
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)*a1,
        v18,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, 0x20uLL);
      throw;
    }
    return result;
  }
  v9 = (__int64 *)*a1;
  if ( a3 == *(__int64 **)*a1 )
  {
    if ( *a4 < *((_DWORD *)a3 + 7) )
    {
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        a1,
        a2,
        1,
        a3,
        v18,
        a5);
      return a2;
    }
    goto LABEL_32;
  }
  if ( a3 == v9 )
  {
    v11 = v9[2];
    if ( *(_DWORD *)(v11 + 28) < *a4 )
    {
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        a1,
        a2,
        0,
        (_QWORD *)v11,
        v18,
        a5);
      return a2;
    }
    goto LABEL_32;
  }
  v12 = *a4;
  if ( *a4 < *((_DWORD *)a3 + 7) )
  {
    v13 = a3;
    v20 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v13 = (__int64 *)a3[2];
    }
    else
    {
      v14 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v15 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v15 + 25) )
        {
          v16 = a3;
          do
          {
            LODWORD(a3) = (_DWORD)v15;
            if ( v16 != (__int64 *)*v15 )
              break;
            v13 = v15;
            v20 = v15;
            v15 = (__int64 *)v15[1];
            v16 = v13;
          }
          while ( !*((_BYTE *)v15 + 25) );
        }
        if ( !*((_BYTE *)v13 + 25) )
        {
          v13 = v15;
          v20 = v15;
        }
LABEL_20:
        if ( *((_DWORD *)v13 + 7) < v12 )
        {
          if ( *(_BYTE *)(v13[2] + 25) )
            std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
              v8,
              a2,
              0,
              v13,
              v18,
              a5);
          else
            std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
              v8,
              a2,
              1,
              v6,
              v18,
              a5);
          return a2;
        }
        goto LABEL_25;
      }
      do
      {
        v13 = v14;
        v14 = (__int64 *)v14[2];
      }
      while ( !*((_BYTE *)v14 + 25) );
    }
    v20 = v13;
    goto LABEL_20;
  }
LABEL_25:
  if ( *((_DWORD *)v6 + 7) >= v12
    || (v20 = v6,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v20),
        v20 != v9)
    && v12 >= *((_DWORD *)v20 + 7) )
  {
LABEL_32:
    *a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_nohint<long &,std::_Tree_node<long,void *> *>(
                       (_DWORD)v8,
                       (unsigned int)&v19,
                       (_DWORD)a3,
                       (_DWORD)a4,
                       (__int64)a5);
    return a2;
  }
  if ( *(_BYTE *)(v17[2] + 25LL) )
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
      v8,
      a2,
      0,
      v17,
      v18,
      a5);
  else
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
      v8,
      a2,
      1,
      v20,
      v18,
      a5);
  return a2;
}
