/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180249AD4
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18024A06C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x1800AEECC (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18013AD4C (--1ImpersonationScope@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18024A1B4 (-SendStatusCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(__int64 **dwContext)
{
  __int64 v2; // r9
  DWORD v3; // r8d
  const WCHAR *pwszPassword; // rax
  const WCHAR *v5; // r9
  BOOL v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  char **v11; // rax
  const WCHAR *v12; // rdx
  const char *v13; // r9
  _QWORD v14[2]; // [rsp+40h] [rbp+7h] BYREF
  void *v15; // [rsp+50h] [rbp+17h] BYREF
  char *Src[6]; // [rsp+58h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**dwContext, (ImpersonationScope *)&v15);
  v2 = **dwContext;
  v3 = *(_DWORD *)(v2 + 32);
  if ( v3 )
  {
    pwszPassword = (const WCHAR *)(v2 + 72);
    if ( *(_QWORD *)(v2 + 96) >= 8uLL )
      pwszPassword = *(const WCHAR **)pwszPassword;
    v5 = (const WCHAR *)(v2 + 40);
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v5 = *(const WCHAR **)v5;
    v6 = WinHttpSetCredentials(dwContext[17], 1u, v3, v5, pwszPassword, 0LL);
    v8 = retaddr;
    if ( !v6 )
    {
LABEL_14:
      wil::details::in1diag3::Throw_GetLastError(
        v8,
        (void *)0x127,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v7);
      JUMPOUT(0x180249C60LL);
    }
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"DO_SEND_REQUEST: Req[");
  v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)dwContext);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"]");
  v11 = Src;
  if ( Src[3] >= (char *)8 )
    v11 = (char **)Src[0];
  v14[0] = v11;
  v14[1] = Src[2];
  Microsoft::Diagnostics::HttpRequest::SendStatusCallback(dwContext, 0LL, v14);
  v12 = (const WCHAR *)(dwContext + 10);
  if ( (unsigned __int64)dwContext[13] >= 8 )
    v12 = *(const WCHAR **)v12;
  if ( !WinHttpSendRequest(
          dwContext[17],
          v12,
          0xFFFFFFFF,
          0LL,
          0,
          *((_DWORD *)dwContext + 16) - *((_DWORD *)dwContext + 14),
          (DWORD_PTR)dwContext) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x135,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v13);
    goto LABEL_14;
  }
  std::wstring::_Tidy_deallocate(Src);
  ImpersonationScope::~ImpersonationScope(&v15);
}
