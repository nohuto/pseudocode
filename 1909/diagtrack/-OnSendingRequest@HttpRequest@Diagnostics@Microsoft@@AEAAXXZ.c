/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FF2C4
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801FF818 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18003A7C4 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x18020152C (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  unsigned int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  PCCERT_CONTEXT pCertContext; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 280) )
  {
    *((_BYTE *)this + 280) = 1;
    if ( *((_BYTE *)this + 48) )
    {
      v5 = 8;
      pCertContext = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 17), 0x4Eu, &pCertContext, &v5) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1B9,
          (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          v2);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 33),
              pCertContext) )
      {
        v3 = wil::verify_hresult<long>(0x87C52200);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          446LL,
          (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          (const char *)v3);
        __debugbreak();
      }
      if ( pCertContext )
        CertFreeCertificateContext(pCertContext);
    }
  }
}
