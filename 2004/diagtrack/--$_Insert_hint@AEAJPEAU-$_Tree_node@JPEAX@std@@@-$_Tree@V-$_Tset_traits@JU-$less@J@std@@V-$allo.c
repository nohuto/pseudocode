/*
 * XREFs of ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x1802538AC
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x1802556DC (--$insert@V-$span_iterator@V-$span@$$CBJ$0-0@gsl@@$0A@@details@gsl@@@-$_Tree@V-$_Tset_traits@JU-.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A1538 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Insert_at@AEAKPEAU?$_Tree_node@KPEAX@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEAK1@Z @ 0x180252FCC (--$_Insert_at@AEAKPEAU-$_Tree_node@KPEAX@std@@@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$alloca.c)
 *     ??$_Insert_nohint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@std@@_N@1@_NAEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x180253A94 (--$_Insert_nohint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$al.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        int *a4,
        char *a5)
{
  __int64 *v7; // r11
  __int64 *v8; // rdi
  __int64 *result; // rax
  __int64 v10; // r9
  int v11; // esi
  bool v12; // cc
  __int64 *v13; // r9
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rcx
  __int64 *v17; // rdx
  _QWORD *v18; // r10
  int v19; // [rsp+20h] [rbp-28h]
  char v20; // [rsp+30h] [rbp-18h] BYREF
  __int64 *v21; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  v8 = (__int64 *)*a1;
  if ( a1[1] )
  {
    if ( a3 == (__int64 *)*v8 )
    {
      if ( *a4 < *((_DWORD *)a3 + 7) )
      {
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
          a1,
          a2,
          1,
          a3,
          v19,
          (__int64)a5);
        return a2;
      }
      goto LABEL_32;
    }
    if ( a3 == v8 )
    {
      v10 = v8[2];
      if ( *(_DWORD *)(v10 + 28) < *a4 )
      {
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
          a1,
          a2,
          0,
          (_QWORD *)v10,
          v19,
          (__int64)a5);
        return a2;
      }
      goto LABEL_32;
    }
    v11 = *a4;
    v12 = *((_DWORD *)a3 + 7) < *a4;
    if ( *((_DWORD *)a3 + 7) > *a4 )
    {
      v13 = a3;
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
              v17 = v15;
              if ( v16 != (__int64 *)*v15 )
                break;
              v13 = v15;
              v15 = (__int64 *)v15[1];
              v16 = v17;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
          if ( !*((_BYTE *)v13 + 25) )
            v13 = v15;
        }
        else
        {
          do
          {
            v13 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
      if ( *((_DWORD *)v13 + 7) < v11 )
      {
        if ( *(_BYTE *)(v13[2] + 25) )
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
            v7,
            a2,
            0,
            v13,
            v19,
            (__int64)a5);
        else
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
            v7,
            a2,
            1,
            a3,
            v19,
            (__int64)a5);
        return a2;
      }
      v12 = *((_DWORD *)a3 + 7) < v11;
    }
    if ( !v12
      || (v21 = a3,
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v21),
          v21 != v8)
      && v11 >= *((_DWORD *)v21 + 7) )
    {
LABEL_32:
      *a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_nohint<long &,std::_Tree_node<long,void *> *>(
                         (_DWORD)v7,
                         (unsigned int)&v20,
                         (_DWORD)a3,
                         (_DWORD)a4,
                         (__int64)a5);
      return a2;
    }
    if ( *(_BYTE *)(v18[2] + 25LL) )
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        v7,
        a2,
        0,
        v18,
        v19,
        (__int64)a5);
    else
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        v7,
        a2,
        1,
        v21,
        v19,
        (__int64)a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Insert_at<unsigned long &,std::_Tree_node<unsigned long,void *> *>(
        a1,
        a2,
        1,
        v8,
        v19,
        (__int64)a5);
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
