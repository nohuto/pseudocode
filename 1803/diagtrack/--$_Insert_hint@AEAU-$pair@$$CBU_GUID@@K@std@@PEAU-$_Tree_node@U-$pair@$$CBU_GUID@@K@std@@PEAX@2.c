/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800F931C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F9C40 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800F98D0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1801A90E8 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        void *Buf1,
        void *a5)
{
  _QWORD *v6; // rbx
  int v8; // r14d
  _QWORD *v9; // r15
  int v11; // r8d
  __int64 v12; // rbx
  _QWORD *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int v18; // r8d
  int v19; // r8d
  int v20; // edi
  int v21; // [rsp+20h] [rbp-58h]
  _QWORD *v22; // [rsp+80h] [rbp+8h] BYREF

  v6 = a3;
  v8 = a1;
  v22 = 0LL;
  v9 = *(_QWORD **)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      (int)a2,
      (int)a3,
      (int)v9,
      v21,
      a5);
    return a2;
  }
  if ( a3 == (_QWORD *)*v9 )
  {
    if ( memcmp_0(Buf1, (char *)a3 + 28, 0x10uLL) < 0 )
    {
      LOBYTE(v11) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        v11,
        (int)v6,
        v21,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( a3 == v9 )
  {
    v12 = v9[2];
    if ( memcmp_0((const void *)(v12 + 28), Buf1, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        0,
        v12,
        v21,
        a5);
      return a2;
    }
    goto LABEL_33;
  }
  if ( memcmp_0(Buf1, (char *)a3 + 28, 0x10uLL) >= 0 )
    goto LABEL_26;
  v13 = v6;
  v22 = v6;
  if ( *((_BYTE *)v6 + 25) )
  {
    v13 = (_QWORD *)v6[2];
LABEL_14:
    v22 = v13;
    v15 = v13;
    goto LABEL_21;
  }
  v14 = (_QWORD *)*v6;
  if ( !*(_BYTE *)(*v6 + 25LL) )
  {
    do
    {
      v13 = v14;
      v14 = (_QWORD *)v14[2];
    }
    while ( !*((_BYTE *)v14 + 25) );
    goto LABEL_14;
  }
  v16 = v6[1];
  v15 = v6;
  if ( !*(_BYTE *)(v16 + 25) )
  {
    v17 = v6;
    do
    {
      v15 = v17;
      if ( v17 != *(_QWORD **)v16 )
        break;
      v13 = (_QWORD *)v16;
      v22 = (_QWORD *)v16;
      v16 = *(_QWORD *)(v16 + 8);
      v17 = v13;
      v15 = v13;
    }
    while ( !*(_BYTE *)(v16 + 25) );
  }
  if ( !*((_BYTE *)v13 + 25) )
  {
    v13 = (_QWORD *)v16;
    v22 = (_QWORD *)v16;
    v15 = (_QWORD *)v16;
  }
LABEL_21:
  if ( memcmp_0((char *)v15 + 28, Buf1, 0x10uLL) < 0 )
  {
    if ( *(_BYTE *)(v13[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        0,
        (int)v13,
        v21,
        a5);
    }
    else
    {
      LOBYTE(v18) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v8,
        (int)a2,
        v18,
        (int)v6,
        v21,
        a5);
    }
    return a2;
  }
LABEL_26:
  if ( memcmp_0((char *)v6 + 28, Buf1, 0x10uLL) >= 0
    || (v22 = v6,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22),
        v20 = (int)v22,
        v22 != v9)
    && memcmp_0(Buf1, (char *)v22 + 28, 0x10uLL) >= 0 )
  {
LABEL_33:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                       v8,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(v6[2] + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      v8,
      (int)a2,
      0,
      (int)v6,
      v21,
      a5);
  }
  else
  {
    LOBYTE(v19) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      v8,
      (int)a2,
      v19,
      v20,
      v21,
      a5);
  }
  return a2;
}
