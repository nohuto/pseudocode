/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x18025C098
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x18025BCD8 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x1800594D8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x18025BB6C (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        void *a5)
{
  void *v8; // rsi
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned int *v13; // rcx
  unsigned int v14; // r10d
  char v15; // r10
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int *v22; // rax
  unsigned int v23; // ecx
  char *v24; // r14
  unsigned int v25; // edx
  int v26; // eax
  int v27; // [rsp+20h] [rbp-38h]
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF

  v8 = a5;
  v9 = (_QWORD *)*a1;
  v10 = *(_QWORD *)(*a1 + 8);
  v11 = *a1;
  while ( 1 )
  {
    v15 = 1;
LABEL_9:
    if ( *(_BYTE *)(v10 + 25) )
      break;
    v11 = v10;
    v12 = 0;
    v13 = a4;
    while ( 1 )
    {
      v14 = *(unsigned int *)((char *)v13 + v10 + 32 - (_QWORD)a4);
      if ( *v13 < v14 )
        break;
      if ( *v13 <= v14 )
      {
        ++v12;
        ++v13;
        if ( v12 < 4 )
          continue;
      }
      v15 = 0;
      v10 = *(_QWORD *)(v10 + 16);
      goto LABEL_9;
    }
    v10 = *(_QWORD *)v10;
  }
  try
  {
    v16 = v11;
    if ( v15 )
    {
      if ( v11 == *v9 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                           a1,
                           &v28,
                           1,
                           (_QWORD *)v11,
                           v27,
                           (__int64)a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v11 + 25) )
      {
        v16 = *(_QWORD *)(v11 + 16);
      }
      else
      {
        v19 = *(_QWORD *)v11;
        if ( *(_BYTE *)(*(_QWORD *)v11 + 25LL) )
        {
          v20 = *(_QWORD *)(v11 + 8);
          if ( !*(_BYTE *)(v20 + 25) )
          {
            v21 = v11;
            do
            {
              if ( v21 != *(_QWORD *)v20 )
                break;
              v16 = v20;
              v20 = *(_QWORD *)(v20 + 8);
              v21 = v16;
            }
            while ( !*(_BYTE *)(v20 + 25) );
          }
          if ( !*(_BYTE *)(v16 + 25) )
            v16 = v20;
        }
        else
        {
          do
          {
            v16 = v19;
            v19 = *(_QWORD *)(v19 + 16);
          }
          while ( !*(_BYTE *)(v19 + 25) );
        }
      }
    }
    v22 = (unsigned int *)(v16 + 32);
    v23 = 0;
    v24 = (char *)a4 - v16 - 32;
    while ( 1 )
    {
      v25 = *(unsigned int *)((char *)v22 + (_QWORD)v24);
      if ( *v22 < v25 )
        break;
      if ( *v22 > v25 )
      {
        v26 = 1;
        goto LABEL_32;
      }
      ++v23;
      ++v22;
      if ( v23 >= 4 )
      {
        v26 = 0;
        goto LABEL_32;
      }
    }
    v26 = -1;
LABEL_32:
    if ( v26 >= 0 )
    {
      std::vector<unsigned int>::_Tidy((__int64)a5 + 48);
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0x68);
      *(_QWORD *)a2 = v16;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                         a1,
                         &v28,
                         v15,
                         (_QWORD *)v11,
                         v27,
                         (__int64)a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_node(
      v17,
      a5);
    throw;
  }
  return result;
}
