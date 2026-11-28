/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B4CC
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18025D4A4 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x18018288C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180183554 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18025B340 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18025C248 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___ @ 0x18025C360 (std--find_if_std--_Vb_iterator_std--_Wrap_alloc_std--allocator_unsigned_int_______lambda_a4ffa82.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18025E748 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mi.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        __int64 a6)
{
  _BYTE *v9; // r12
  unsigned __int16 v10; // si
  unsigned int v11; // esi
  unsigned __int64 *v12; // rbx
  unsigned __int64 v13; // r8
  int v14; // ecx
  unsigned int v15; // r14d
  int v16; // r15d
  int v17; // esi
  unsigned int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  int v22; // eax
  __int64 *v23; // rcx
  unsigned int v24; // r8d
  signed int result; // eax
  __int128 v26; // [rsp+30h] [rbp-58h] BYREF
  __int128 v27; // [rsp+40h] [rbp-48h] BYREF
  __int128 v28; // [rsp+50h] [rbp-38h] BYREF
  __int64 v29[2]; // [rsp+60h] [rbp-28h] BYREF

  v9 = a5;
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
  v10 = *(_WORD *)(a3 + 4);
  if ( !v10 || *(_WORD *)(a3 + 6) >= v10 )
    return -2147024883;
  if ( *(_BYTE *)(a3 + 1) != 1 || *(_BYTE *)a3 != 1 )
    return 1;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::find(
    a1,
    &a5,
    a2 + 24);
  if ( a5 == (_BYTE *)*a1 )
  {
    try
    {
      std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>(a1);
      v12 = (unsigned __int64 *)(v26 + 48);
      std::vector<bool>::resize((__int64 *)(v26 + 48), *(unsigned __int16 *)(a3 + 4));
      *(_QWORD *)(v26 + 96) = 65280LL;
      v11 = 65280 * *(unsigned __int16 *)(a3 + 4);
      v12[4] = (unsigned __int64)operator new[](v11);
      *((_DWORD *)v12 + 10) = v11;
      *((_DWORD *)v12 + 11) = 0;
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( std::length_error )
    {
      return -2147024883;
    }
    v10 = *(_WORD *)(a3 + 4);
  }
  else
  {
    v12 = (unsigned __int64 *)(a5 + 48);
  }
  if ( v10 != v12[3] )
    return -2147024883;
  v13 = *(unsigned __int16 *)(a3 + 6);
  if ( v12[3] < v13 )
    return -2147024883;
  v14 = *(_DWORD *)(*v12 + 4 * ((unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5));
  if ( _bittest(&v14, v13 & 0x1F) )
    return -2147024883;
  v15 = a4 - 8;
  v16 = v10 - 1;
  v17 = *(unsigned __int16 *)(a3 + 6);
  v18 = *((_DWORD *)v12 + 12);
  if ( v15 > v18 || (_DWORD)v13 != v16 && v15 != v18 )
    return -2147024883;
  v19 = (unsigned int)v13 * v18;
  if ( *((_DWORD *)v12 + 10) < (unsigned int)v19 + v15 )
    return -2147024883;
  memcpy_0((void *)(v12[4] + v19), (const void *)(a3 + 8), v15);
  if ( v17 == v16 )
    *((_DWORD *)v12 + 13) = v15;
  v20 = *v12;
  v21 = (unsigned __int64)*(unsigned __int16 *)(a3 + 6) >> 5;
  v22 = *(_DWORD *)(*v12 + 4 * v21);
  _bittestandset(&v22, *(_WORD *)(a3 + 6) & 0x1F);
  *(_DWORD *)(v20 + 4 * v21) = v22;
  v27 = *(_OWORD *)std::vector<bool>::end((__int64 *)v12, v29);
  v26 = *v12;
  v28 = v26;
  std::find_if_std::_Vb_iterator_std::_Wrap_alloc_std::allocator_unsigned_int_______lambda_a4ffa826d48dbfc781c9bfd2e9c6e61e___(
    &v26,
    &v28,
    &v27);
  v23 = std::vector<bool>::end((__int64 *)v12, v29);
  if ( v26 == *(_OWORD *)v23 )
  {
    v24 = *((_DWORD *)v12 + 13) + *((_DWORD *)v12 + 12) * (*((_DWORD *)v12 + 6) - 1);
    *((_DWORD *)v12 + 11) = v24;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               (__int64)v23,
               (const char *)v12[4],
               v24,
               a6);
    if ( result < 0 )
      return result;
    *v9 = 1;
  }
  return 0;
}
