/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800CAD20
 * Callers:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800CB4B4 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x1800CABB4 (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU-$_.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800CB34C (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_hint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  _QWORD *v6; // r10
  __int64 *v8; // r11
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  __int64 *result; // rax
  _QWORD *v12; // r9
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // r9
  __int64 i; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // r10
  int v20; // [rsp+20h] [rbp-38h]
  char v21; // [rsp+38h] [rbp-20h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_QWORD *)a3;
  v8 = a1;
  v22 = 0LL;
  v9 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v9 )
    {
      if ( *a4 < *(_QWORD *)(a3 + 32) )
      {
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v20,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    if ( (_QWORD *)a3 == v9 )
    {
      v12 = (_QWORD *)v9[2];
      if ( v12[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          a1,
          a2,
          0,
          v12,
          v20,
          a5);
        return a2;
      }
      goto LABEL_34;
    }
    v13 = *a4;
    if ( *a4 >= *(_QWORD *)(a3 + 32) )
      goto LABEL_29;
    v14 = a3;
    v22 = (_QWORD *)a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v15 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v15 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        v17 = *(_QWORD *)(a3 + 8);
        if ( !*(_BYTE *)(v17 + 25) )
        {
          v18 = a3;
          do
          {
            LODWORD(a3) = v17;
            if ( v18 != *(_QWORD *)v17 )
              break;
            v14 = v17;
            v22 = (_QWORD *)v17;
            v17 = *(_QWORD *)(v17 + 8);
            v18 = v14;
          }
          while ( !*(_BYTE *)(v17 + 25) );
        }
        v15 = (_QWORD *)v14;
        if ( !*(_BYTE *)(v14 + 25) )
          v15 = (_QWORD *)v17;
      }
      else
      {
        for ( i = v15[2]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
          v15 = (_QWORD *)i;
      }
    }
    v22 = v15;
    if ( v15[4] >= v13 )
    {
LABEL_29:
      if ( v6[4] >= v13
        || (v22 = v6,
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v22),
            v22 != v9)
        && v13 >= v22[4] )
      {
LABEL_34:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
                           (_DWORD)v8,
                           (unsigned int)&v21,
                           a3,
                           (_DWORD)a4,
                           a5);
        return a2;
      }
      if ( *(_BYTE *)(v19[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          v8,
          a2,
          0,
          v19,
          v20,
          a5);
      else
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          v8,
          a2,
          1,
          v22,
          v20,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v15[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          v8,
          a2,
          0,
          v15,
          v20,
          a5);
      else
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
          v8,
          a2,
          1,
          v6,
          v20,
          a5);
      return a2;
    }
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *> *>(
        a1,
        a2,
        1,
        v9,
        v20,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Destroy_if_node(
        v10,
        a5);
      throw;
    }
  }
  return result;
}
