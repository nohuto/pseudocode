/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE580
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0C84 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  bool v2; // bl
  const char *v3; // r9
  DWORD dwBufferLength; // [rsp+20h] [rbp-48h] BYREF
  const struct _CERT_CONTEXT *Buffer[2]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int16 v6[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Buffer[1] = (const struct _CERT_CONTEXT *)-2LL;
  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    std::wstring::wstring((char *)v6, L"SkipMicrosoftRootCertCheck");
    v2 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v6);
    std::wstring::_Tidy_deallocate((__int64)v6);
    if ( v2 )
    {
      dwBufferLength = 8;
      Buffer[0] = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 15), 0x4Eu, Buffer, &dwBufferLength) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1A6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          v3);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 31),
              Buffer[0]) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          427LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          (const char *)0x87C52200LL);
      if ( Buffer[0] )
        CertFreeCertificateContext(Buffer[0]);
    }
  }
}
