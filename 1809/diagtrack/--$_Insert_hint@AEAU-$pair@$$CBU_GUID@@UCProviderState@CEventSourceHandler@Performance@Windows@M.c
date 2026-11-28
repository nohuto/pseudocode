/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x18025BCD8
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18025C248 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18005037C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x18025BB6C (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x18025C098 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        char *a4,
        __int64 a5)
{
  _QWORD *v8; // r10
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int v11; // r11d
  _DWORD *v12; // rax
  char *v13; // rdx
  int v14; // ebx
  __int64 *result; // rax
  _QWORD *v16; // r9
  _DWORD *v17; // rax
  char *v18; // r15
  unsigned int *v19; // rax
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rax
  _QWORD *v24; // r9
  __int64 j; // rax
  __int64 i; // rcx
  unsigned int *v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // eax
  signed __int64 v32; // rdx
  unsigned int v33; // ecx
  int v34; // eax
  _QWORD *v35; // rax
  __int64 v36; // rcx
  __int64 k; // rcx
  unsigned int v38; // edx
  unsigned int *v39; // rcx
  unsigned int v40; // r10d
  int v41; // [rsp+20h] [rbp-58h]
  char v42; // [rsp+38h] [rbp-40h] BYREF

  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    v10 = 0;
    v11 = 1;
    if ( a3 == *v8 )
    {
      v12 = (_DWORD *)(a3 + 32);
      v13 = &a4[-a3 - 32];
      while ( *(_DWORD *)((char *)v12 + (_QWORD)v13) >= *v12 )
      {
        if ( *(_DWORD *)((char *)v12 + (_QWORD)v13) > *v12 )
        {
          v14 = 1;
          goto LABEL_10;
        }
        ++v10;
        ++v12;
        if ( v10 >= 4 )
        {
          v14 = 0;
          goto LABEL_10;
        }
      }
      v14 = -1;
LABEL_10:
      if ( v14 < 0 )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v41,
          a5);
        return a2;
      }
      goto LABEL_83;
    }
    if ( (_QWORD *)a3 == v8 )
    {
      v16 = (_QWORD *)v8[2];
      v17 = v16 + 4;
      while ( 1 )
      {
        LODWORD(a3) = *(_DWORD *)((char *)v17 + a4 - (char *)(v16 + 4));
        if ( *v17 < (unsigned int)a3 )
          break;
        if ( *v17 > (unsigned int)a3 )
          goto LABEL_19;
        ++v10;
        ++v17;
        if ( v10 >= 4 )
        {
          v11 = 0;
          goto LABEL_19;
        }
      }
      v11 = -1;
LABEL_19:
      if ( v11 < 0 )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v16,
          v41,
          a5);
        return a2;
      }
      goto LABEL_83;
    }
    v18 = (char *)(a3 + 32);
    v19 = (unsigned int *)a4;
    while ( 1 )
    {
      v20 = *(unsigned int *)((char *)v19 + a3 + 32 - (_QWORD)a4);
      if ( *v19 < v20 )
        break;
      if ( *v19 > v20 )
      {
        v21 = 1;
        goto LABEL_27;
      }
      ++v10;
      ++v19;
      if ( v10 >= 4 )
      {
        v21 = 0;
LABEL_27:
        v22 = -1;
        goto LABEL_29;
      }
    }
    v22 = -1;
    v21 = -1;
LABEL_29:
    if ( v21 >= 0 )
      goto LABEL_55;
    v23 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v24 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v24 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v23 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v23 = i;
        v24 = (_QWORD *)v23;
        if ( !*(_BYTE *)(v23 + 25) )
          v24 = (_QWORD *)i;
      }
      else
      {
        for ( j = v24[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v24 = (_QWORD *)j;
      }
    }
    v27 = (unsigned int *)(v24 + 4);
    v28 = 0;
    while ( 1 )
    {
      v29 = *(unsigned int *)((char *)v27 + a4 - (char *)(v24 + 4));
      if ( *v27 < v29 )
        break;
      if ( *v27 > v29 )
      {
        v30 = 1;
        goto LABEL_50;
      }
      ++v28;
      ++v27;
      if ( v28 >= 4 )
      {
        v30 = 0;
        goto LABEL_50;
      }
    }
    v30 = -1;
LABEL_50:
    if ( v30 >= 0 )
    {
LABEL_55:
      v31 = 0;
      v32 = a4 - v18;
      while ( 1 )
      {
        v33 = *(_DWORD *)&v18[v32];
        if ( *(_DWORD *)v18 < v33 )
          break;
        if ( *(_DWORD *)v18 > v33 )
        {
          v34 = 1;
          goto LABEL_62;
        }
        ++v31;
        v18 += 4;
        if ( v31 >= 4 )
        {
          v34 = 0;
          goto LABEL_62;
        }
      }
      v34 = -1;
LABEL_62:
      if ( v34 >= 0 )
        goto LABEL_83;
      v35 = (_QWORD *)a3;
      if ( !*(_BYTE *)(a3 + 25) )
      {
        v36 = *(_QWORD *)(a3 + 16);
        if ( *(_BYTE *)(v36 + 25) )
        {
          for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v35 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
            v35 = (_QWORD *)k;
          v35 = (_QWORD *)k;
        }
        else
        {
          v35 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v36);
        }
      }
      if ( v35 != v8 )
      {
        v38 = 0;
        v39 = (unsigned int *)a4;
        while ( 1 )
        {
          v40 = *(unsigned int *)((char *)v39 + (char *)(v35 + 4) - a4);
          if ( *v39 < v40 )
            break;
          if ( *v39 > v40 )
          {
            v22 = v11;
            break;
          }
          v38 += v11;
          ++v39;
          if ( v38 >= 4 )
          {
            v22 = 0;
            break;
          }
        }
        if ( v22 >= 0 )
        {
LABEL_83:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             (_DWORD)a1,
                             (unsigned int)&v42,
                             a3,
                             (_DWORD)a4,
                             a5);
          return a2;
        }
      }
      if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          (_QWORD *)a3,
          v41,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          v11,
          v35,
          v41,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v24[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v24,
          v41,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v41,
          a5);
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
        v41,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_node(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
