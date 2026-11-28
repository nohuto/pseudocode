/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x1801C1700
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x1801C1870 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore,
        LPFILETIME pTime)
{
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int LastError; // ebx
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+7Fh] BYREF

  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  memset_0(&pChainPara, 0, sizeof(pChainPara));
  pChainContext = 0LL;
  pChainPara.cbSize = 32;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  if ( !CertGetCertificateChain(0LL, pCertContext, pTime, hAdditionalStore, &pChainPara, 0x2000u, 0LL, &pChainContext) )
  {
    v7 = 59LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v6);
    goto LABEL_14;
  }
  pPolicyPara.dwFlags = 0;
  memset(&pPolicyStatus.dwError, 0, 20);
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v7 = 68LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v8 = 69LL;
LABEL_12:
    LastError = -2147023106;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x800706FELL);
    goto LABEL_14;
  }
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v7 = 71LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v8 = 72LL;
    goto LABEL_12;
  }
  LastError = 0;
LABEL_14:
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return LastError;
}
