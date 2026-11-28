/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18025C248
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B4CC (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18025BAD8 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_18025BAD8.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x18025BCD8 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 */

__int64 __fastcall std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v3; // r10
  __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // r9d
  unsigned int *v10; // rcx
  unsigned int v11; // r8d
  int v12; // ecx
  _DWORD *v13; // rax
  unsigned int v14; // ecx
  char *v15; // rax
  _OWORD *v17; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v5 = a2;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v8 + 25) )
    goto LABEL_23;
  v9 = -1;
  do
  {
    v10 = (unsigned int *)(v8 + 32);
    a2 = 0LL;
    while ( 1 )
    {
      v11 = *(_DWORD *)((char *)a3 + (_QWORD)v10 - v8 - 32);
      if ( *v10 < v11 )
        break;
      if ( *v10 > v11 )
      {
        v12 = 1;
        goto LABEL_10;
      }
      a2 = (unsigned int)(a2 + 1);
      ++v10;
      if ( (unsigned int)a2 >= 4 )
      {
        v12 = 0;
        goto LABEL_10;
      }
    }
    v12 = -1;
LABEL_10:
    if ( v12 >= 0 )
    {
      v7 = v8;
      v8 = *(_QWORD *)v8;
    }
    else
    {
      v8 = *(_QWORD *)(v8 + 16);
    }
  }
  while ( !*(_BYTE *)(v8 + 25) );
  if ( v7 == v3 )
    goto LABEL_23;
  v13 = (_DWORD *)(v7 + 32);
  v14 = 0;
  a2 = (__int64)a3 - v7 - 32;
  while ( *(_DWORD *)((char *)v13 + a2) >= *v13 )
  {
    if ( *(_DWORD *)((char *)v13 + a2) > *v13 )
    {
      v9 = 1;
      break;
    }
    ++v14;
    ++v13;
    if ( v14 >= 4 )
    {
      v9 = 0;
      break;
    }
  }
  if ( v9 < 0 )
  {
LABEL_23:
    v17 = a3;
    v15 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                    a1,
                    a2,
                    &v17);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
      a1,
      (__int64 *)&v17,
      v7,
      v15 + 32,
      (__int64)v15);
    *(_QWORD *)v5 = v17;
    *(_BYTE *)(v5 + 8) = 1;
  }
  else
  {
    *(_QWORD *)v5 = v7;
    *(_BYTE *)(v5 + 8) = 0;
  }
  return v5;
}
