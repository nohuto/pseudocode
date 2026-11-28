/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800ECBE0
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800EC8AC (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18002E708 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800DBED0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180174F88 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetStatusCallback@HttpSessionManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@std@@@Z @ 0x180175858 (-SetStatusCallback@HttpSessionManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$function@$$A6.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180248408 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  const char *v6; // r9
  __int64 v7; // r9
  char *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rax
  __m128i v16; // [rsp+28h] [rbp-59h] BYREF
  __m128i v17; // [rsp+38h] [rbp-49h] BYREF
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  _DWORD *v20; // [rsp+E8h] [rbp+67h]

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
      JUMPOUT(0x1800ECF27LL);
    }
    std::wstring::assign<std::wstring_view,void>((void **)(a1 + 8), (__m128i *)a2);
    std::wstring::assign((void **)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((void **)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v8 = (char *)v5;
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v8 = *(char **)v5;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_WORD *)v8 = 0;
    v17.m128i_i64[0] = (__int64)L"application/json";
    v17.m128i_i64[1] = 16LL;
    v16.m128i_i64[0] = (__int64)L"Accept";
    v16.m128i_i64[1] = 6LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v16, &v17, v7);
    v16.m128i_i64[0] = (__int64)L"gzip, deflate";
    v16.m128i_i64[1] = 13LL;
    v17.m128i_i64[0] = (__int64)L"Accept-Encoding";
    v17.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v17, &v16, v9);
    v16.m128i_i64[0] = (__int64)L"application/x-json-stream; charset=utf-8";
    v16.m128i_i64[1] = 40LL;
    v17.m128i_i64[0] = (__int64)L"Content-Type";
    v17.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v17, &v16, v10);
    v16.m128i_i64[0] = (__int64)L"no-cache";
    v16.m128i_i64[1] = 8LL;
    v17.m128i_i64[0] = (__int64)L"Cache-Control";
    v17.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v17, &v16, v11);
    v16.m128i_i64[0] = (__int64)L"deflate";
    v16.m128i_i64[1] = 7LL;
    v17.m128i_i64[0] = (__int64)L"Content-Encoding";
    v17.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((char **)v5, &v17, &v16, v12);
    v20 = operator new(0x50uLL);
    v20[2] = 1;
    v20[3] = 1;
    *(_QWORD *)v20 = &std::_Ref_count_obj<std::function<void (unsigned long,std::wstring_view)>>::`vftable';
    *((_QWORD *)v20 + 2) = off_1802D40B8;
    *((_QWORD *)v20 + 9) = v20 + 4;
    *(_QWORD *)(a1 + 1968) = v20 + 4;
    v13 = *(std::_Ref_count_base **)(a1 + 1976);
    *(_QWORD *)(a1 + 1976) = v20;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v16,
      (_QWORD *)(a1 + 1968));
    Microsoft::Diagnostics::HttpSessionManager::SetStatusCallback(a1 + 1984, v14);
  }
  return a1;
}
