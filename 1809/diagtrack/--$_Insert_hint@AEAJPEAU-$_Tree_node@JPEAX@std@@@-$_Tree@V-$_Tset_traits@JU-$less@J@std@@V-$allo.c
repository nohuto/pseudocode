/*
 * XREFs of ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x180204DE0
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x180205858 (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_at@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@_NPEAU?$_Tree_node@JPEAX@1@AEAJ1@Z @ 0x180204998 (--$_Insert_at@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$alloca.c)
 *     ??$_Insert_nohint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@std@@_N@1@_NAEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x180205028 (--$_Insert_nohint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$al.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        int *a4,
        _QWORD *a5)
{
  __int64 *v6; // r10
  __int64 *v8; // r11
  __int64 **v9; // rdi
  _QWORD *result; // rax
  __int64 *v11; // r9
  int v12; // esi
  __int64 *v13; // rax
  __int64 *v14; // r9
  __int64 *i; // rax
  __int64 *v16; // rcx
  __int64 *v17; // rdx
  _QWORD *v18; // r10
  int v19; // [rsp+20h] [rbp-38h]
  char v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+60h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  v21 = 0LL;
  v9 = (__int64 **)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( *a4 < *((_DWORD *)a3 + 7) )
      {
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          a1,
          a2,
          1,
          a3,
          v19,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    if ( a3 == (__int64 *)v9 )
    {
      v11 = v9[2];
      if ( *((_DWORD *)v11 + 7) < *a4 )
      {
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          a1,
          a2,
          0,
          v11,
          v19,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    v12 = *a4;
    if ( *a4 >= *((_DWORD *)a3 + 7) )
      goto LABEL_29;
    v13 = a3;
    v21 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v14 = (__int64 *)a3[2];
    }
    else
    {
      v14 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v16 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v16 + 25) )
        {
          v17 = a3;
          do
          {
            LODWORD(a3) = (_DWORD)v16;
            if ( v17 != (__int64 *)*v16 )
              break;
            v13 = v16;
            v21 = v16;
            v16 = (__int64 *)v16[1];
            v17 = v13;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
        v14 = v13;
        if ( !*((_BYTE *)v13 + 25) )
          v14 = v16;
      }
      else
      {
        for ( i = (__int64 *)v14[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          v14 = i;
      }
    }
    v21 = v14;
    if ( *((_DWORD *)v14 + 7) >= v12 )
    {
LABEL_29:
      if ( *((_DWORD *)v6 + 7) >= v12
        || (v21 = v6,
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v21),
            v21 != (__int64 *)v9)
        && v12 >= *((_DWORD *)v21 + 7) )
      {
LABEL_34:
        *a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_nohint<long &,std::_Tree_node<long,void *> *>(
                           (_DWORD)v8,
                           (unsigned int)&v20,
                           (_DWORD)a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
      if ( *(_BYTE *)(v18[2] + 25LL) )
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          v8,
          a2,
          0,
          v18,
          v19,
          a5);
      else
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          v8,
          a2,
          1,
          v21,
          v19,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v14[2] + 25) )
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          v8,
          a2,
          0,
          v14,
          v19,
          a5);
      else
        std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
          v8,
          a2,
          1,
          v6,
          v19,
          a5);
      return a2;
    }
  }
  else
  {
    try
    {
      std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_at<long &,std::_Tree_node<long,void *> *>(
        a1,
        a2,
        1,
        v9,
        v19,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x20);
      throw;
    }
  }
  return result;
}
