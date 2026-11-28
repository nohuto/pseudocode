/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1802A2DC4
 * Callers:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802A3208 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@_ea_1802A3208.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x1802A2C50 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1802A30B0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        char *a5)
{
  __int64 **v8; // rsi
  __int64 v9; // rcx
  unsigned int v10; // ecx
  char v11; // dl
  unsigned int v12; // r9d
  char v13; // al
  __int64 *result; // rax
  __int64 *v15; // r9
  unsigned int v16; // r9d
  char v17; // al
  __int64 *v18; // r9
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rcx
  unsigned int i; // ecx
  unsigned int v23; // r10d
  char v24; // al
  unsigned int j; // ecx
  unsigned int v26; // r9d
  char v27; // al
  __int64 **v28; // r9
  char v29; // di
  __int64 *v30; // rax
  __int64 *v31; // rcx
  __int64 *k; // rcx
  unsigned int m; // ecx
  unsigned int v34; // r10d
  char v35; // al
  int v36; // [rsp+20h] [rbp-28h]
  char v37; // [rsp+30h] [rbp-18h] BYREF

  v8 = (__int64 **)*a1;
  if ( a1[1] )
  {
    v10 = 0;
    v11 = 1;
    if ( a3 == *v8 )
    {
      while ( v10 < 4 )
      {
        v12 = *((_DWORD *)a3 + v10 + 8);
        if ( *(_DWORD *)(a4 + 4LL * v10) < v12 )
        {
          v13 = 1;
          goto LABEL_9;
        }
        if ( *(_DWORD *)(a4 + 4LL * v10) > v12 )
          break;
        ++v10;
      }
      v13 = 0;
LABEL_9:
      if ( v13 )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v36,
          (__int64)a5);
        return a2;
      }
      goto LABEL_78;
    }
    if ( a3 == (__int64 *)v8 )
    {
      v15 = v8[2];
      while ( v10 < 4 )
      {
        LODWORD(a3) = *(_DWORD *)(a4 + 4LL * v10);
        if ( *((_DWORD *)v15 + v10 + 8) < (unsigned int)a3 )
          goto LABEL_18;
        if ( *((_DWORD *)v15 + v10 + 8) > (unsigned int)a3 )
          break;
        ++v10;
      }
      v11 = 0;
LABEL_18:
      if ( v11 )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v15,
          v36,
          (__int64)a5);
        return a2;
      }
      goto LABEL_78;
    }
    while ( v10 < 4 )
    {
      v16 = *((_DWORD *)a3 + v10 + 8);
      if ( *(_DWORD *)(a4 + 4LL * v10) < v16 )
      {
        v17 = 1;
        goto LABEL_26;
      }
      if ( *(_DWORD *)(a4 + 4LL * v10) > v16 )
        break;
      ++v10;
    }
    v17 = 0;
LABEL_26:
    if ( !v17 )
      goto LABEL_49;
    v18 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v18 = (__int64 *)a3[2];
    }
    else
    {
      v19 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v20 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v20 + 25) )
        {
          v21 = a3;
          do
          {
            if ( v21 != (__int64 *)*v20 )
              break;
            v18 = v20;
            v20 = (__int64 *)v20[1];
            v21 = v18;
          }
          while ( !*((_BYTE *)v20 + 25) );
        }
        if ( !*((_BYTE *)v18 + 25) )
          v18 = v20;
      }
      else
      {
        do
        {
          v18 = v19;
          v19 = (__int64 *)v19[2];
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
    for ( i = 0; i < 4; ++i )
    {
      v23 = *(_DWORD *)(a4 + 4LL * i);
      if ( *((_DWORD *)v18 + i + 8) < v23 )
      {
        v24 = 1;
        goto LABEL_44;
      }
      if ( *((_DWORD *)v18 + i + 8) > v23 )
        break;
    }
    v24 = 0;
LABEL_44:
    if ( v24 )
    {
      if ( *(_BYTE *)(v18[2] + 25) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v18,
          v36,
          (__int64)a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v36,
          (__int64)a5);
      return a2;
    }
    else
    {
LABEL_49:
      for ( j = 0; j < 4; ++j )
      {
        v26 = *(_DWORD *)(a4 + 4LL * j);
        if ( *((_DWORD *)a3 + j + 8) < v26 )
        {
          v27 = 1;
          goto LABEL_56;
        }
        if ( *((_DWORD *)a3 + j + 8) > v26 )
          break;
      }
      v27 = 0;
LABEL_56:
      if ( !v27 )
        goto LABEL_78;
      v28 = (__int64 **)a3[2];
      v29 = *((_BYTE *)v28 + 25);
      if ( v29 )
      {
        v28 = (__int64 **)a3[1];
        if ( !*((_BYTE *)v28 + 25) )
        {
          v30 = a3;
          do
          {
            v31 = (__int64 *)v28;
            if ( v30 != v28[2] )
              break;
            v28 = (__int64 **)v28[1];
            v30 = v31;
          }
          while ( !*((_BYTE *)v28 + 25) );
        }
      }
      else
      {
        for ( k = *v28; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v28 = (__int64 **)k;
      }
      if ( v28 != v8 )
      {
        for ( m = 0; m < 4; ++m )
        {
          v34 = *((_DWORD *)v28 + m + 8);
          if ( *(_DWORD *)(a4 + 4LL * m) < v34 )
          {
            v35 = 1;
            goto LABEL_73;
          }
          if ( *(_DWORD *)(a4 + 4LL * m) > v34 )
            break;
        }
        v35 = 0;
LABEL_73:
        if ( !v35 )
        {
LABEL_78:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             (_DWORD)a1,
                             (unsigned int)&v37,
                             (_DWORD)a3,
                             a4,
                             (__int64)a5);
          return a2;
        }
      }
      if ( v29 )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          a3,
          v36,
          (__int64)a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          v28,
          v36,
          (__int64)a5);
      return a2;
    }
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        a1,
        a2,
        1,
        v8,
        v36,
        (__int64)a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *>>>(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
