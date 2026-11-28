/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1802845E0
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180284B60 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180046618 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x180284474 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1802849B0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        char *a4,
        __int64 a5)
{
  __int64 v8; // rcx
  __int64 **v9; // r15
  unsigned int v10; // ecx
  int v11; // r10d
  _DWORD *v12; // rax
  char *v13; // rdx
  int v14; // r11d
  __int64 *result; // rax
  unsigned int *v16; // rax
  __int64 *v17; // r9
  char *v18; // rdx
  char *v19; // r14
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // r11d
  __int64 *v23; // r9
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rcx
  __int64 *v27; // rdx
  unsigned int *v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v32; // eax
  signed __int64 v33; // rdx
  unsigned int v34; // ecx
  int v35; // eax
  __int64 v36; // rcx
  __int64 **v37; // rax
  __int64 *v38; // rcx
  __int64 *v39; // rdx
  _DWORD *v40; // rcx
  unsigned int v41; // edx
  signed __int64 v42; // rsi
  int v43; // [rsp+20h] [rbp-58h]
  char v44; // [rsp+38h] [rbp-40h] BYREF

  if ( a1[1] )
  {
    v9 = (__int64 **)*a1;
    v10 = 0;
    v11 = 1;
    if ( a3 == *v9 )
    {
      v12 = a3 + 4;
      v13 = (char *)(a4 - (char *)(a3 + 4));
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
          a3,
          v43,
          a5);
        return a2;
      }
      goto LABEL_79;
    }
    v16 = (unsigned int *)a4;
    if ( a3 == (__int64 *)v9 )
    {
      v17 = v9[2];
      v18 = (char *)((char *)(v17 + 4) - a4);
      while ( 1 )
      {
        LODWORD(a3) = *v16;
        if ( *(_DWORD *)&v18[(_QWORD)v16] < *v16 )
          break;
        if ( *(_DWORD *)&v18[(_QWORD)v16] > (unsigned int)a3 )
          goto LABEL_19;
        ++v10;
        ++v16;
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
          v17,
          v43,
          a5);
        return a2;
      }
      goto LABEL_79;
    }
    v19 = (char *)(a3 + 4);
    while ( 1 )
    {
      v20 = *(unsigned int *)((char *)v16 + (char *)(a3 + 4) - a4);
      if ( *v16 < v20 )
        break;
      if ( *v16 > v20 )
      {
        v21 = 1;
        goto LABEL_27;
      }
      ++v10;
      ++v16;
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
      goto LABEL_52;
    v23 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v23 = (__int64 *)a3[2];
    }
    else
    {
      v24 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v25 = (__int64 *)a3[1];
        if ( !*((_BYTE *)v25 + 25) )
        {
          v26 = a3;
          do
          {
            v27 = v25;
            if ( v26 != (__int64 *)*v25 )
              break;
            v23 = v25;
            v25 = (__int64 *)v25[1];
            v26 = v27;
          }
          while ( !*((_BYTE *)v25 + 25) );
        }
        if ( !*((_BYTE *)v23 + 25) )
          v23 = v25;
      }
      else
      {
        do
        {
          v23 = v24;
          v24 = (__int64 *)v24[2];
        }
        while ( !*((_BYTE *)v24 + 25) );
      }
    }
    v28 = (unsigned int *)(v23 + 4);
    v29 = 0;
    while ( 1 )
    {
      v30 = *(unsigned int *)((char *)v28 + a4 - (char *)(v23 + 4));
      if ( *v28 < v30 )
        break;
      if ( *v28 > v30 )
      {
        v31 = 1;
        goto LABEL_47;
      }
      ++v29;
      ++v28;
      if ( v29 >= 4 )
      {
        v31 = 0;
        goto LABEL_47;
      }
    }
    v31 = -1;
LABEL_47:
    if ( v31 >= 0 )
    {
LABEL_52:
      v32 = 0;
      v33 = a4 - v19;
      while ( 1 )
      {
        v34 = *(_DWORD *)&v19[v33];
        if ( *(_DWORD *)v19 < v34 )
          break;
        if ( *(_DWORD *)v19 > v34 )
        {
          v35 = 1;
          goto LABEL_59;
        }
        ++v32;
        v19 += 4;
        if ( v32 >= 4 )
        {
          v35 = 0;
          goto LABEL_59;
        }
      }
      v35 = -1;
LABEL_59:
      if ( v35 >= 0 )
        goto LABEL_79;
      v36 = a3[2];
      if ( *(_BYTE *)(v36 + 25) )
      {
        v37 = (__int64 **)a3[1];
        if ( !*((_BYTE *)v37 + 25) )
        {
          v38 = a3;
          do
          {
            v39 = (__int64 *)v37;
            if ( v38 != v37[2] )
              break;
            v37 = (__int64 **)v37[1];
            v38 = v39;
          }
          while ( !*((_BYTE *)v37 + 25) );
        }
      }
      else
      {
        v37 = (__int64 **)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>>>::_Min((_QWORD *)v36);
      }
      if ( v37 != v9 )
      {
        v40 = v37 + 4;
        v41 = 0;
        v42 = a4 - (char *)(v37 + 4);
        while ( *(_DWORD *)((char *)v40 + v42) >= *v40 )
        {
          if ( *(_DWORD *)((char *)v40 + v42) > *v40 )
          {
            v22 = v11;
            break;
          }
          v41 += v11;
          ++v40;
          if ( v41 >= 4 )
          {
            v22 = 0;
            break;
          }
        }
        if ( v22 >= 0 )
        {
LABEL_79:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             (_DWORD)a1,
                             (unsigned int)&v44,
                             (_DWORD)a3,
                             (_DWORD)a4,
                             a5);
          return a2;
        }
      }
      if ( *(_BYTE *)(a3[2] + 25) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          a3,
          v43,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          v11,
          v37,
          v43,
          a5);
      return a2;
    }
    else
    {
      if ( *(_BYTE *)(v23[2] + 25) )
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          0,
          v23,
          v43,
          a5);
      else
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          a1,
          a2,
          1,
          a3,
          v43,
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
        (_QWORD *)*a1,
        v43,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_node(
        v8,
        a5);
      throw;
    }
  }
  return result;
}
