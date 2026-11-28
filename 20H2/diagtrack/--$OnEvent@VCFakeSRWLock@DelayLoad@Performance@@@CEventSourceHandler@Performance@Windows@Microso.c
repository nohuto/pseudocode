/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1802A2934
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180101690 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800130C8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x180122E90 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180140E14 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ??_U@YAPEAX_K@Z @ 0x1801592D8 (--_U@YAPEAX_K@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1802A27A0 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802A3208 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@_ea_1802A3208.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802A36B0 (-lower_bound@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        Microsoft::Windows::Performance::CEventSourceHandler *a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        _BYTE *a5,
        __int64 a6)
{
  _BYTE *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  unsigned __int16 v14; // ax
  _BYTE *v15; // rbx
  _BYTE *v16; // rax
  unsigned int i; // edx
  unsigned int v18; // r8d
  char v19; // cl
  int v20; // r9d
  __int64 *v21; // rdx
  unsigned int j; // ecx
  unsigned int v23; // r8d
  char v24; // al
  _BYTE *v25; // rbx
  unsigned int v26; // esi
  __int64 v27; // r9
  unsigned __int64 v28; // r8
  int v29; // ecx
  unsigned int v30; // esi
  int v31; // r15d
  int v32; // r14d
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  int v36; // eax
  unsigned __int64 v37; // r10
  _DWORD *v38; // r11
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r10
  __int64 v42; // r11
  unsigned int v43; // r8d
  signed int result; // eax
  __int128 v45; // [rsp+40h] [rbp-48h]
  _QWORD v46[2]; // [rsp+50h] [rbp-38h] BYREF
  char v47; // [rsp+98h] [rbp+10h] BYREF

  v10 = a5;
  *a5 = 0;
  if ( !Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
          a1,
          (const struct _EVENT_DESCRIPTOR *)(a2 + 40))
    || v13 < 8
    || *(_BYTE *)(v12 + 3) != 91 )
  {
    return 1;
  }
  v14 = *(_WORD *)(v12 + 4);
  if ( !v14 || *(_WORD *)(v12 + 6) >= v14 )
    return -2147024883;
  if ( *(_BYTE *)(v12 + 1) != 1 || *(_BYTE *)v12 != 1 )
    return 1;
  v15 = (_BYTE *)(a2 + 24);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::lower_bound(
    v11,
    &a5,
    v15);
  v16 = a5;
  if ( a5 == *(_BYTE **)a1 )
    goto LABEL_17;
  for ( i = 0; i < 4; ++i )
  {
    v18 = *(_DWORD *)&a5[4 * i + 32];
    if ( *(_DWORD *)&v15[4 * i] < v18 )
    {
      v19 = 1;
      goto LABEL_16;
    }
    if ( *(_DWORD *)&v15[4 * i] > v18 )
      break;
  }
  v19 = 0;
LABEL_16:
  if ( v19 )
LABEL_17:
    v16 = *(_BYTE **)a1;
  if ( v16 == *(_BYTE **)a1 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::lower_bound(
      a1,
      &a5,
      v15);
    v21 = (__int64 *)a5;
    if ( a5 == *(_BYTE **)a1 )
      goto LABEL_52;
    for ( j = 0; j < 4; ++j )
    {
      v23 = *(_DWORD *)&a5[4 * j + 32];
      if ( *(_DWORD *)&v15[4 * j] < v23 )
      {
        v24 = 1;
        goto LABEL_27;
      }
      if ( *(_DWORD *)&v15[4 * j] > v23 )
        break;
    }
    v24 = 0;
LABEL_27:
    if ( v24 )
    {
LABEL_52:
      try
      {
        a5 = v15;
        v21 = *(__int64 **)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
                             (_DWORD)a1,
                             (unsigned int)&v47,
                             (_DWORD)v21,
                             v20,
                             (__int64)&a5);
      }
      catch ( std::bad_alloc )
      {
        return -2147024882;
      }
      catch ( std::length_error )
      {
        return -2147024883;
      }
    }
    v25 = v21 + 6;
    std::vector<bool>::resize(v21 + 6, a3[2]);
    *((_QWORD *)v25 + 6) = 65280LL;
    v26 = 65280 * a3[2];
    *((_QWORD *)v25 + 4) = operator new[](v26);
    *((_DWORD *)v25 + 10) = v26;
    *((_DWORD *)v25 + 11) = 0;
  }
  else
  {
    v25 = v16 + 48;
  }
  v27 = a3[2];
  if ( v27 != *((_QWORD *)v25 + 3) )
    return -2147024883;
  v28 = a3[3];
  if ( *((_QWORD *)v25 + 3) < v28 )
    return -2147024883;
  v29 = *(_DWORD *)(*(_QWORD *)v25 + 4 * ((unsigned __int64)a3[3] >> 5));
  if ( _bittest(&v29, v28 & 0x1F) )
    return -2147024883;
  v30 = a4 - 8;
  v31 = v27 - 1;
  v32 = a3[3];
  if ( v30 > *((_DWORD *)v25 + 12) || (_DWORD)v28 != v31 && v30 != *((_DWORD *)v25 + 12) )
    return -2147024883;
  v33 = (unsigned int)(*((_DWORD *)v25 + 12) * v28);
  if ( *((_DWORD *)v25 + 10) < (unsigned int)v33 + v30 )
    return -2147024883;
  memcpy_0((void *)(*((_QWORD *)v25 + 4) + v33), a3 + 4, v30);
  if ( v32 == v31 )
    *((_DWORD *)v25 + 13) = v30;
  v34 = *(_QWORD *)v25;
  v35 = (unsigned __int64)a3[3] >> 5;
  v36 = *(_DWORD *)(*(_QWORD *)v25 + 4 * v35);
  _bittestandset(&v36, a3[3] & 0x1F);
  *(_DWORD *)(v34 + 4 * v35) = v36;
  v45 = *(_OWORD *)std::vector<bool>::end((__int64 *)v25, v46);
  v37 = 0LL;
  v38 = *(_DWORD **)v25;
  while ( __PAIR128__(v37, (unsigned __int64)v38) != v45 && ((1 << v37) & *v38) != 0 )
  {
    if ( v37 >= 0x1F )
    {
      v37 = 0LL;
      ++v38;
    }
    else
    {
      ++v37;
    }
  }
  v39 = std::vector<bool>::end((__int64 *)v25, v46);
  if ( v42 == *v39 && v41 == v39[1] )
  {
    v43 = *((_DWORD *)v25 + 13) + *((_DWORD *)v25 + 12) * (*((_DWORD *)v25 + 6) - 1);
    *((_DWORD *)v25 + 11) = v43;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v40,
               *((const char **)v25 + 4),
               v43,
               a6);
    if ( result < 0 )
      return result;
    *v10 = 1;
  }
  return 0;
}
