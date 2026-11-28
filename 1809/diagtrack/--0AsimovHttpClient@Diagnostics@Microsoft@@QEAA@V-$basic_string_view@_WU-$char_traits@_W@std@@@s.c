/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080F48
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x18006AC74 (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800812B4 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18008165C (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F2AE4 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdi
  const char *v6; // r9
  _WORD *v7; // rax
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+58h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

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
        (void *)0x20,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v6);
      __debugbreak();
    }
    std::wstring::assign((char *)(a1 + 8), *(const void **)a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
    std::wstring::assign((char *)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((char *)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v5[2] = 0LL;
    v7 = v5;
    if ( v5[3] >= 8uLL )
      v7 = (_WORD *)*v5;
    *v7 = 0;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
  }
  return a1;
}
