/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E762C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1800E770C (--0-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x1800E771C (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800E7728 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1800E7A08 (--1-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ.c)
 *     ??I?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAAPEAPEBU_CERT_CONTEXT@@XZ @ 0x1800E7A14 (--I-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAAPEAPEBU_CERT_CONTEXT@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  void *v2; // rax
  const char *v3; // r9
  const struct _CERT_CONTEXT *v4; // rax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    *(_OWORD *)v5 = *(_OWORD *)off_1802CE910;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v5) )
    {
      wil::unique_any_t<wil::cert_context_t>::unique_any_t<wil::cert_context_t>(&v8);
      dwBufferLength = 8;
      v2 = (void *)wil::unique_any_t<wil::cert_context_t>::operator&(&v8);
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 15), 0x4Eu, v2, &dwBufferLength) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          v3);
        __debugbreak();
      }
      v4 = (const struct _CERT_CONTEXT *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(&v8);
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 31),
              v4) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1B2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          (const char *)0x87C52200LL);
        JUMPOUT(0x1800E7704LL);
      }
      wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(&v8);
    }
  }
}
