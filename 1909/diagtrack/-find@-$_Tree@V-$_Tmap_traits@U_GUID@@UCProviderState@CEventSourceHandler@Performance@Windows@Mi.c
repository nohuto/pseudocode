/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18028AF10
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x180287F68 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // r10
  __int64 *v6; // r9
  __int64 *v7; // rcx
  int v8; // eax
  unsigned int *v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // r11d
  int v12; // edx
  _DWORD *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_22;
  v8 = 1;
  do
  {
    v9 = (unsigned int *)(v7 + 4);
    v10 = 0;
    while ( 1 )
    {
      v11 = *(unsigned int *)((char *)v9 + a3 - (_QWORD)(v7 + 4));
      if ( *v9 < v11 )
        break;
      if ( *v9 > v11 )
      {
        v12 = 1;
        goto LABEL_10;
      }
      ++v10;
      ++v9;
      if ( v10 >= 4 )
      {
        v12 = 0;
        goto LABEL_10;
      }
    }
    v12 = -1;
LABEL_10:
    if ( v12 >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  while ( !*((_BYTE *)v7 + 25) );
  if ( v6 == v3 )
    goto LABEL_22;
  v13 = v6 + 4;
  v14 = 0;
  v15 = a3 - (_QWORD)(v6 + 4);
  while ( *(_DWORD *)((char *)v13 + v15) >= *v13 )
  {
    if ( *(_DWORD *)((char *)v13 + v15) > *v13 )
      goto LABEL_21;
    ++v14;
    ++v13;
    if ( v14 >= 4 )
    {
      v8 = 0;
      goto LABEL_21;
    }
  }
  v8 = -1;
LABEL_21:
  if ( v8 < 0 )
LABEL_22:
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
