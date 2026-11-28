/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800F19E0
 * Callers:
 *     ??$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@std@@YA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEA_N@Z @ 0x1800F16AC (--$make_shared@VAsimovHttpClient@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800C3020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x180142A58 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char_traits.c)
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801558E8 (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801854C8 (--0BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v5; // rdi
  const char *v6; // r9
  _WORD *v7; // rax
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+48h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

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
        (void *)0x1F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v6);
      __debugbreak();
    }
    std::wstring::assign<std::wstring_view,void>((void **)(a1 + 8), (__m128i *)a2);
    std::wstring::assign((void **)(a1 + 72), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((void **)(a1 + 40), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    v7 = v5;
    if ( v5[3] >= 8uLL )
      v7 = (_WORD *)*v5;
    v5[2] = 0LL;
    *v7 = 0;
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader(v5);
  }
  return a1;
}
