/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18006A7F8
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEA_N@Z @ 0x180056B78 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006ABD8 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18006AE78 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits@.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB34C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdi
  const WCHAR *v6; // rcx
  const char *v7; // r9
  _WORD *v8; // rax
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-99h] BYREF
  char v11[32]; // [rsp+A8h] [rbp-29h] BYREF
  char v12[32]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 7LL;
  *(_WORD *)(a1 + 72) = 0;
  v5 = (_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 136) = a3;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 160));
  Microsoft::Diagnostics::BackoffConfig::BackoffConfig((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1064));
  Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager((Microsoft::Diagnostics::HttpSessionManager *)(a1 + 1968));
  if ( *(_QWORD *)(a2 + 16) )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    v6 = (const WCHAR *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v6 = *(const WCHAR **)a2;
    if ( !WinHttpCrackUrl(v6, *(_DWORD *)(a2 + 16), 0, &UrlComponents) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v7);
      __debugbreak();
    }
    std::wstring::operator=((char *)(a1 + 8), (unsigned __int64 *)a2);
    std::wstring::assign((char *)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((char *)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v5[2] = 0LL;
    v8 = v5;
    if ( v5[3] >= 8uLL )
      v8 = (_WORD *)*v5;
    *v8 = 0;
    std::wstring::wstring(v12, L"application/json");
    std::wstring::wstring(v11, L"Accept");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::wstring(v11, L"gzip, deflate");
    std::wstring::wstring(v12, L"Accept-Encoding");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::wstring(v11, L"application/x-json-stream; charset=utf-8");
    std::wstring::wstring(v12, L"Content-Type");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::wstring(v11, L"no-cache");
    std::wstring::wstring(v12, L"Cache-Control");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::wstring(v11, L"deflate");
    std::wstring::wstring(v12, L"Content-Encoding");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  return a1;
}
