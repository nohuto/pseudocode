/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x180238E70
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180238FC0 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore,
        struct _FILETIME a3)
{
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA v10; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  _FILETIME pTime; // [rsp+B8h] [rbp+77h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+7Fh] BYREF

  pTime = a3;
  v10.cbSize = 32;
  memset(&v10.cbSize + 1, 0, 28);
  pChainContext = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  if ( !CertGetCertificateChain(0LL, pCertContext, &pTime, hAdditionalStore, &v10, 0x2000u, 0LL, &pChainContext) )
  {
    v4 = 60LL;
LABEL_9:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v3);
    goto LABEL_14;
  }
  pPolicyPara.dwFlags = 0;
  memset(&pPolicyStatus.dwError, 0, 20);
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v4 = 69LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v5 = 70LL;
LABEL_12:
    LastError = -2147023106;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x800706FELL);
    goto LABEL_14;
  }
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v4 = 72LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v5 = 73LL;
    goto LABEL_12;
  }
  LastError = 0;
LABEL_14:
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return LastError;
}
