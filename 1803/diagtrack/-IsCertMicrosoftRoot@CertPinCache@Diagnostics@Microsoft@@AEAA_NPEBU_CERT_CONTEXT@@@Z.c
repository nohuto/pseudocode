/*
 * XREFs of ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0DB8
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z @ 0x1800D0C84 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NPEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
        const CERT_CHAIN_CONTEXT *this,
        const struct _CERT_CONTEXT *a2)
{
  const char *v3; // r9
  const char *v4; // r9
  bool v5; // bl
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+50h] [rbp+Fh] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+60h] [rbp+1Fh] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT ppChainContext; // [rsp+A8h] [rbp+67h] BYREF

  ppChainContext = this;
  memset_0(&pChainPara, 0, sizeof(pChainPara));
  pChainPara.cbSize = 32;
  pChainPara.RequestedUsage.dwType = 0;
  ppChainContext = 0LL;
  if ( !CertGetCertificateChain(0LL, a2, 0LL, a2->hCertStore, &pChainPara, 0, 0LL, &ppChainContext) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\certpincache.cpp",
      v3);
    __debugbreak();
  }
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  pPolicyPara.dwFlags = 0x20000;
  memset(&pPolicyStatus.dwError, 0, 20);
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, ppChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\http\\certpincache.cpp",
      v4);
    __debugbreak();
  }
  v5 = pPolicyStatus.dwError == 0;
  if ( ppChainContext )
    CertFreeCertificateChain(ppChainContext);
  return v5;
}
