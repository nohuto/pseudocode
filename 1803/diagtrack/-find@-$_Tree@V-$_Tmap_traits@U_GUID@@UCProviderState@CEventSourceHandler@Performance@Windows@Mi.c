/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801F3810
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801F0690 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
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
  __int64 *v11; // rbp
  unsigned int v12; // r11d
  unsigned int v13; // edx
  unsigned int v14; // edx
  _DWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rdi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_24;
  v8 = 1;
  do
  {
    v9 = (unsigned int *)(v7 + 4);
    v10 = 0;
    v11 = v7;
    while ( 1 )
    {
      v12 = *(unsigned int *)((char *)v9 + a3 - (_QWORD)(v7 + 4));
      if ( *v9 < v12 )
        break;
      if ( *v9 > v12 )
      {
        v13 = 1;
        goto LABEL_10;
      }
      ++v10;
      ++v9;
      if ( v10 >= 4 )
      {
        v13 = 0;
        goto LABEL_10;
      }
    }
    v13 = -1;
LABEL_10:
    v14 = v13 >> 31;
    if ( (_BYTE)v14 )
      v7 = (__int64 *)v7[2];
    else
      v7 = (__int64 *)*v7;
    if ( !(_BYTE)v14 )
      v6 = v11;
  }
  while ( !*((_BYTE *)v7 + 25) );
  if ( v6 == v3 )
    goto LABEL_24;
  v15 = v6 + 4;
  v16 = 0;
  v17 = a3 - (_QWORD)(v6 + 4);
  while ( *(_DWORD *)((char *)v15 + v17) >= *v15 )
  {
    if ( *(_DWORD *)((char *)v15 + v17) > *v15 )
      goto LABEL_23;
    ++v16;
    ++v15;
    if ( v16 >= 4 )
    {
      v8 = 0;
      goto LABEL_23;
    }
  }
  v8 = -1;
LABEL_23:
  if ( v8 < 0 )
LABEL_24:
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
