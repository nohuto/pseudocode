/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEC8C
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800EF294 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x1800EDEBC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(DWORD_PTR dwContext)
{
  const WCHAR *v2; // rdx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HANDLE v5; // [rsp+60h] [rbp+8h] BYREF

  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v5, *(void **)(**(_QWORD **)dwContext + 48LL));
  v2 = (const WCHAR *)(dwContext + 80);
  if ( *(_QWORD *)(dwContext + 104) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  if ( !WinHttpSendRequest(
          *(HINTERNET *)(dwContext + 120),
          v2,
          0xFFFFFFFF,
          0LL,
          0,
          *(_DWORD *)(dwContext + 64) - *(_DWORD *)(dwContext + 56),
          dwContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x11C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
      v3);
  ImpersonationScope::~ImpersonationScope(&v5);
}
