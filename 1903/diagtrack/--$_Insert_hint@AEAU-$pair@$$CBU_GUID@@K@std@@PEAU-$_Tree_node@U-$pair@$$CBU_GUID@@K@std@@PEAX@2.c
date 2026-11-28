/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1801278B4
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18012822C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 * Callees:
 *     memcmp_0 @ 0x180023B2F (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1800418D4 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180127EA8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  __int64 v6; // rbx
  __int64 v9; // r13
  __int64 v10; // r8
  _QWORD *result; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rdi
  int v20; // [rsp+20h] [rbp-58h]
  _BYTE v21[24]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+8h] BYREF

  v6 = a3;
  v22 = 0LL;
  if ( !a1[1] )
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        a3,
        (_QWORD *)*a1,
        v20,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, 0x30uLL);
      throw;
    }
    return result;
  }
  v9 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    if ( memcmp_0(a4, (const void *)(a3 + 28), 0x10uLL) < 0 )
    {
      LOBYTE(v10) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        v10,
        (_QWORD *)v6,
        v20,
        a5);
      return a2;
    }
    goto LABEL_32;
  }
  if ( a3 == v9 )
  {
    v12 = *(_QWORD **)(v9 + 16);
    if ( memcmp_0((char *)v12 + 28, a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        a1,
        a2,
        0LL,
        v12,
        v20,
        a5);
      return a2;
    }
    goto LABEL_32;
  }
  if ( memcmp_0(a4, (const void *)(a3 + 28), 0x10uLL) < 0 )
  {
    v13 = v6;
    v22 = (_QWORD *)v6;
    if ( *(_BYTE *)(v6 + 25) )
    {
      v13 = *(_QWORD *)(v6 + 16);
    }
    else
    {
      v14 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
      {
        v15 = *(_QWORD *)(v6 + 8);
        v16 = v6;
        if ( !*(_BYTE *)(v15 + 25) )
        {
          v17 = v6;
          do
          {
            v16 = v17;
            if ( v17 != *(_QWORD *)v15 )
              break;
            v13 = v15;
            v22 = (_QWORD *)v15;
            v15 = *(_QWORD *)(v15 + 8);
            v17 = v13;
            v16 = v13;
          }
          while ( !*(_BYTE *)(v15 + 25) );
        }
        if ( !*(_BYTE *)(v13 + 25) )
        {
          v13 = v15;
          v22 = (_QWORD *)v15;
          v16 = v15;
        }
LABEL_20:
        if ( memcmp_0((const void *)(v16 + 28), a4, 0x10uLL) < 0 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v13 + 16) + 25LL) )
          {
            std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
              a1,
              a2,
              0LL,
              (_QWORD *)v13,
              v20,
              a5);
          }
          else
          {
            LOBYTE(v18) = 1;
            std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
              a1,
              a2,
              v18,
              (_QWORD *)v6,
              v20,
              a5);
          }
          return a2;
        }
        goto LABEL_25;
      }
      do
      {
        v13 = v14;
        v14 = *(_QWORD *)(v14 + 16);
      }
      while ( !*(_BYTE *)(v14 + 25) );
    }
    v16 = v13;
    v22 = (_QWORD *)v13;
    goto LABEL_20;
  }
LABEL_25:
  if ( memcmp_0((const void *)(v6 + 28), a4, 0x10uLL) >= 0
    || (v22 = (_QWORD *)v6,
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v22),
        v19 = v22,
        v22 != (_QWORD *)v9)
    && memcmp_0(a4, (char *)v22 + 28, 0x10uLL) >= 0 )
  {
LABEL_32:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
                       a1,
                       v21,
                       v10,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      a2,
      0LL,
      (_QWORD *)v6,
      v20,
      a5);
  }
  else
  {
    LOBYTE(v10) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      a1,
      a2,
      v10,
      v19,
      v20,
      a5);
  }
  return a2;
}
