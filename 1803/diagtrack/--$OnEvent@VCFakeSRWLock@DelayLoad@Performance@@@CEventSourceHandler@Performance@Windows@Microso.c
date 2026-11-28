/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801F0690
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1801F2604 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180138644 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180138A58 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1801F050C (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1801F13FC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___ @ 0x1801F150C (std--find_if_std--_Vb_iterator_std--_Wrap_alloc_std--allocator_unsigned_int_______lambda_a4ffa82.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801F3810 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        __int64 a6)
{
  unsigned __int16 v9; // r14
  signed int result; // eax
  __int64 v11; // r15
  unsigned int v12; // r14d
  unsigned __int64 *v13; // rbx
  unsigned __int64 v14; // r8
  int v15; // ecx
  unsigned int v16; // r15d
  int v17; // r12d
  int v18; // r14d
  unsigned int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r8d
  __int128 v27; // [rsp+30h] [rbp-58h] BYREF
  __int128 v28; // [rsp+40h] [rbp-48h] BYREF
  __int128 v29; // [rsp+50h] [rbp-38h] BYREF
  __int64 v30[2]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v31; // [rsp+98h] [rbp+10h] BYREF

  *a5 = 0;
  if ( *(_WORD *)(a2 + 40) != 0xFFFE
    || *(_WORD *)(a2 + 46) != 0xFFFE
    || *(_BYTE *)(a2 + 45) != 0xFE
    || *(_BYTE *)(a2 + 42) != 1
    || a4 < 8
    || *(_BYTE *)(a3 + 3) != 91 )
  {
    return 1;
  }
  v9 = *(_WORD *)(a3 + 4);
  if ( !v9 || *(_WORD *)(a3 + 6) >= v9 )
    return -2147024883;
  if ( *(_BYTE *)(a3 + 1) != 1 || *(_BYTE *)a3 != 1 )
    return 1;
  v11 = a2 + 24;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
    a1,
    &v31,
    a2 + 24);
  if ( v31 == *a1 )
  {
    try
    {
      std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(
        a1,
        &v27,
        v11);
      v13 = (unsigned __int64 *)(v27 + 48);
      std::vector<bool>::resize((__int64 *)(v27 + 48), *(unsigned __int16 *)(a3 + 4));
      v13[6] = 65280LL;
      v12 = 65280 * *(unsigned __int16 *)(a3 + 4);
      v13[4] = (unsigned __int64)operator new[](v12);
      *((_DWORD *)v13 + 10) = v12;
      *((_DWORD *)v13 + 11) = 0;
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( std::length_error )
    {
      return -2147024883;
    }
    v9 = *(_WORD *)(a3 + 4);
  }
  else
  {
    v13 = (unsigned __int64 *)(v31 + 48);
  }
  if ( v9 != v13[3] )
    return -2147024883;
  v14 = *(unsigned __int16 *)(a3 + 6);
  if ( v13[3] < v14 )
    return -2147024883;
  v15 = *(_DWORD *)(*v13 + 4 * ((unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5));
  if ( _bittest(&v15, v14 & 0x1F) )
    return -2147024883;
  v16 = a4 - 8;
  v17 = v9 - 1;
  v18 = *(unsigned __int16 *)(a3 + 6);
  v19 = *((_DWORD *)v13 + 12);
  if ( a4 - 8 > v19 || (_DWORD)v14 != v17 && v16 != v19 )
    return -2147024883;
  v20 = (unsigned int)v14 * v19;
  if ( *((_DWORD *)v13 + 10) < (unsigned int)v20 + v16 )
    return -2147024883;
  memcpy_0((void *)(v13[4] + v20), (const void *)(a3 + 8), v16);
  if ( v18 == v17 )
    *((_DWORD *)v13 + 13) = v16;
  v21 = *v13;
  v22 = (unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5;
  v23 = *(_DWORD *)(*v13 + 4 * v22);
  _bittestandset(&v23, *(_WORD *)(a3 + 6) & 0x1F);
  *(_DWORD *)(v21 + 4 * v22) = v23;
  v28 = *(_OWORD *)std::vector<bool>::end((__int64 *)v13, v30);
  v27 = *v13;
  v29 = v27;
  std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___(
    &v27,
    &v29,
    &v28);
  v24 = std::vector<bool>::end((__int64 *)v13, v30);
  v25 = *v24;
  if ( v27 == *(_OWORD *)v24 )
  {
    v26 = *((_DWORD *)v13 + 13) + *((_DWORD *)v13 + 12) * (*((_DWORD *)v13 + 6) - 1);
    *((_DWORD *)v13 + 11) = v26;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v25,
               (const char *)v13[4],
               v26,
               a6);
    if ( result < 0 )
      return result;
    *a5 = 1;
  }
  return 0;
}
