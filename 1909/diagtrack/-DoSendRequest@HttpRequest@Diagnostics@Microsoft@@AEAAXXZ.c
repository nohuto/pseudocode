/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FECE0
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FF524 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetProxyPassword@ProxyOptions@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180028610 (-GetProxyPassword@ProxyOptions@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetProxyUserName@ProxyOptions@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180028640 (-GetProxyUserName@ProxyOptions@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trait.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180028670 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C5E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18008EB08 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1801FE230 (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(DWORD_PTR dwContext)
{
  __int64 v2; // r10
  LPCWSTR *ProxyUserName; // rax
  LPCWSTR *v4; // r9
  __int64 v5; // r10
  BOOL v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  _WORD *v9; // rax
  _WORD *v10; // rax
  const WCHAR *v11; // rdx
  const char *v12; // r9
  HANDLE v13[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v14; // [rsp+50h] [rbp-68h] BYREF
  __int64 v15; // [rsp+60h] [rbp-58h]
  __int64 v16; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v17[6]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v13, *(void **)(**(_QWORD **)dwContext + 120LL));
  if ( *(_DWORD *)(**(_QWORD **)dwContext + 32LL) )
  {
    Microsoft::Diagnostics::ProxyOptions::GetProxyPassword(**(_QWORD **)dwContext);
    ProxyUserName = (LPCWSTR *)Microsoft::Diagnostics::ProxyOptions::GetProxyUserName(v2);
    v6 = WinHttpSetCredentials(*(HINTERNET *)(dwContext + 136), 1u, *(_DWORD *)(v5 + 32), *ProxyUserName, *v4, 0LL);
    v8 = retaddr;
    if ( !v6 )
    {
LABEL_8:
      wil::details::in1diag3::Throw_GetLastError(
        v8,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v7);
      __debugbreak();
    }
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)L"DO_SEND_REQUEST: Req[");
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, dwContext);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)L"]");
  v14 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v16);
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(dwContext, 0, &v14);
  v11 = (const WCHAR *)(dwContext + 80);
  if ( *(_QWORD *)(dwContext + 104) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  if ( !WinHttpSendRequest(
          *(HINTERNET *)(dwContext + 136),
          v11,
          0xFFFFFFFF,
          0LL,
          0,
          *(_DWORD *)(dwContext + 64) - *(_DWORD *)(dwContext + 56),
          dwContext) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x135,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v12);
    goto LABEL_8;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((__int64)v17);
  ImpersonationScope::~ImpersonationScope(v13);
}
