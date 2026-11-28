/*
 * XREFs of ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180227E94
 * Callers:
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B1D24 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007C0D4 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802276EC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802276EC.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802277B8 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1802277B8.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180227884 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180227884.c)
 *     ?CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@23@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@Z @ 0x180227B68 (-CacheNeedsRepopulate@UserIdentityCache@Diagnostics@Microsoft@@AEAA_NAEBUUserIdentityCacheEntry@.c)
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1802285B0 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __m128i *a4,
        __int16 a5,
        __m128i *a6)
{
  __int64 v7; // rbx
  char v10; // al
  __m128i v11; // xmm1
  _QWORD *v12; // r13
  unsigned __int16 *v13; // r8
  __m128i v14; // xmm1
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int32 v17; // ecx
  __int64 v18; // rax
  __int32 v19; // ecx
  __int64 v20; // rax
  __int64 *v21; // rax
  int v22; // eax
  char v24; // [rsp+30h] [rbp-D0h] BYREF
  char v25[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h]
  __m128i v29; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v30; // [rsp+50h] [rbp-B0h] BYREF
  char v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  _QWORD *v33; // [rsp+68h] [rbp-98h]
  __m128i v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v36; // [rsp+88h] [rbp-78h]
  __m128i v37; // [rsp+90h] [rbp-70h]
  __int64 v38[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  _DWORD v44[2]; // [rsp+F8h] [rbp-8h] BYREF
  int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  unsigned int *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  _DWORD *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  __int64 v51; // [rsp+130h] [rbp+30h]
  _DWORD v52[2]; // [rsp+138h] [rbp+38h] BYREF
  char *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v32 = -2LL;
  v7 = (unsigned int)a3;
  v33 = a2;
  v28 = 0;
  if ( !a6->m128i_i64[1] || (v10 = 0, (_DWORD)a3 == 1) )
    v10 = 1;
  if ( !v10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      42LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
      a4->m128i_i8);
    __debugbreak();
  }
  if ( !(_BYTE)a5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      43LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
      a4->m128i_i8);
    __debugbreak();
  }
  v26 = (unsigned __int8)*Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(
                            v25,
                            a5,
                            a3,
                            a4->m128i_i8);
  v11 = *a4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38[0]) = 0;
  std::wstring::assign((char *)v38, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (struct _Mtx_internal_imp_t *)a1);
  v24 = 0;
  std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::_Try_emplace<std::wstring const &,>(
    (__int64 *)(a1 + 80),
    (__int64)&v29,
    v38);
  v12 = (_QWORD *)(80 * (v7 + 4LL * v26) + v29.m128i_i64[0] + 64);
  if ( a6->m128i_i64[1] )
  {
    v13 = (unsigned __int16 *)(v12 + 6);
    if ( v12[9] >= 8uLL )
      v13 = (unsigned __int16 *)v12[6];
    v14 = *a6;
    if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
            a6->m128i_i64[0],
            _mm_srli_si128(*a6, 8).m128i_i64[0],
            v13,
            v12[8]) )
    {
      v24 = 1;
      v37 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35) = 0;
      std::wstring::assign((char *)&v35, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
      std::map<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>::_Try_emplace<std::wstring const &,>(
        (__int64 *)(a1 + 96),
        (__int64)&v29,
        v38);
      std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>::_Try_emplace<std::wstring,>(
        (__int64 *)(v29.m128i_i64[0] + 64),
        (__int64)&v29,
        &v35);
      v12 = (_QWORD *)(80LL * v26 + v29.m128i_i64[0] + 64);
      std::wstring::_Tidy_deallocate((__int64)&v35);
    }
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    v17 = a4->m128i_i32[2];
    v18 = a4->m128i_i64[0];
    v41 = v44;
    v42 = 2LL;
    v43 = v18;
    v44[0] = 2 * v17;
    v44[1] = 0;
    v27 = v7;
    v45 = &v27;
    v46 = 4LL;
    v47 = &v26;
    v48 = 4LL;
    v19 = a6->m128i_i32[2];
    v20 = a6->m128i_i64[0];
    v49 = v52;
    v50 = 2LL;
    v51 = v20;
    v52[0] = 2 * v19;
    v52[1] = 0;
    v53 = &v24;
    v54 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BC5E6, v15, v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v28 = 1;
  if ( Microsoft::Diagnostics::UserIdentityCache::CacheNeedsRepopulate(a1, (__int64)v12, a2) )
  {
    v29 = *a6;
    v34 = *a4;
    v21 = (__int64 *)Microsoft::Diagnostics::UserIdentityCache::PopulateCache(
                       a1,
                       (unsigned int)&v35,
                       v7,
                       (unsigned int)&v34,
                       SHIBYTE(a5),
                       (__int64)&v29);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      a2,
      v21);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
  }
  if ( v31 )
  {
    v22 = _Mtx_unlock(v30);
    if ( v22 )
      std::_Throw_C_error(v22);
  }
  std::wstring::_Tidy_deallocate((__int64)v38);
  return a2;
}
