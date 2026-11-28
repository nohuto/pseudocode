/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF064
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800EF578 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800F18C8 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  const struct _CERT_CONTEXT *Buffer; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 264) )
  {
    *((_BYTE *)this + 264) = 1;
    v3 = *(_OWORD *)&off_18029B750;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3) )
    {
      dwBufferLength = 8;
      Buffer = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 15), 0x4Eu, &Buffer, &dwBufferLength) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          v2);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 31),
              Buffer) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          434LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\httprequest.cpp",
          (const char *)0x87C52200LL);
      if ( Buffer )
        CertFreeCertificateContext(Buffer);
    }
  }
}
