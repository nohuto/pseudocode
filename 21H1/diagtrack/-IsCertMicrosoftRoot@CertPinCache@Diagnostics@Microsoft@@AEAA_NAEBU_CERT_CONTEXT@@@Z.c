/*
 * XREFs of ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800B1FC4
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800E7728 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  bool v2; // bl
  const char *v3; // r9
  const char *v4; // r9
  const CERT_CHAIN_CONTEXT *v5; // rcx
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA v9; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+A8h] [rbp+67h] BYREF

  memset(&v9, 0, sizeof(v9));
  v9.cbSize = 32;
  v9.RequestedUsage.dwType = 0;
  pChainContext = 0LL;
  if ( !CertGetCertificateChain(0LL, a2, 0LL, a2->hCertStore, &v9, 0, 0LL, &pChainContext) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\certpincache.cpp",
      v3);
    __debugbreak();
  }
  pPolicyPara.cbSize = 16;
  pPolicyPara.dwFlags = 0x20000;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\http\\certpincache.cpp",
      v4);
    goto LABEL_7;
  }
  v2 = pPolicyStatus.dwError == 0;
  v5 = pChainContext;
  if ( pChainContext )
LABEL_7:
    CertFreeCertificateChain(v5);
  return v2;
}
