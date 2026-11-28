/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E5D70
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800E5A3C (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18004DD98 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B5060 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017D1C8 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetStatusCallback@HttpSessionManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@std@@@Z @ 0x18017DA98 (-SetStatusCallback@HttpSessionManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$function@$$A6.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180247118 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  const char *v6; // r9
  char *v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rax
  __m128i v11; // [rsp+28h] [rbp-59h] BYREF
  __m128i v12; // [rsp+38h] [rbp-49h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  _DWORD *v15; // [rsp+E8h] [rbp+67h]

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  v5 = a1 + 104;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 136) = a3;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 160));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1064));
  *(_QWORD *)(a1 + 1968) = 0LL;
  *(_QWORD *)(a1 + 1976) = 0LL;
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1984));
  if ( *(_QWORD *)(a2 + 8) )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    if ( !WinHttpCrackUrl(*(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 0, &UrlComponents) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v6);
      JUMPOUT(0x1800E60B7LL);
    }
    std::wstring::assign<std::wstring_view,void>((void **)(a1 + 8), (__m128i *)a2);
    std::wstring::assign((void **)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((void **)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v7 = (char *)v5;
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v7 = *(char **)v5;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_WORD *)v7 = 0;
    v12.m128i_i64[0] = (__int64)L"application/json";
    v12.m128i_i64[1] = 16LL;
    v11.m128i_i64[0] = (__int64)L"Accept";
    v11.m128i_i64[1] = 6LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v11, &v12);
    v11.m128i_i64[0] = (__int64)L"gzip, deflate";
    v11.m128i_i64[1] = 13LL;
    v12.m128i_i64[0] = (__int64)L"Accept-Encoding";
    v12.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v12, &v11);
    v11.m128i_i64[0] = (__int64)L"application/x-json-stream; charset=utf-8";
    v11.m128i_i64[1] = 40LL;
    v12.m128i_i64[0] = (__int64)L"Content-Type";
    v12.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v12, &v11);
    v11.m128i_i64[0] = (__int64)L"no-cache";
    v11.m128i_i64[1] = 8LL;
    v12.m128i_i64[0] = (__int64)L"Cache-Control";
    v12.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v12, &v11);
    v11.m128i_i64[0] = (__int64)L"deflate";
    v11.m128i_i64[1] = 7LL;
    v12.m128i_i64[0] = (__int64)L"Content-Encoding";
    v12.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v12, &v11);
    v15 = operator new(0x50uLL);
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
    *((_QWORD *)v15 + 2) = off_1802D2288;
    *((_QWORD *)v15 + 9) = v15 + 4;
    *(_QWORD *)(a1 + 1968) = v15 + 4;
    v8 = *(std::_Ref_count_base **)(a1 + 1976);
    *(_QWORD *)(a1 + 1976) = v15;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v11,
      (_QWORD *)(a1 + 1968));
    Microsoft::Diagnostics::HttpSessionManager::SetStatusCallback(a1 + 1984, v9);
  }
  return a1;
}
