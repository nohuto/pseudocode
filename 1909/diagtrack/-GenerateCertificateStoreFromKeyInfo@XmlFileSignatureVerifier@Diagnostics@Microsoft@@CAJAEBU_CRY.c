/*
 * XREFs of ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x18023CBCC
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x18023D178 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
        const struct _CRYPT_XML_KEY_INFO *a1,
        void **a2)
{
  HCERTSTORE v4; // rbx
  const char *v5; // r9
  unsigned int LastError; // esi
  UINT i; // esi
  CRYPT_XML_KEY_INFO_ITEM *rgKeyInfo; // rax
  unsigned __int64 v9; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v11; // r9
  const CERT_CONTEXT *v12; // rdi
  const char *v13; // r9
  void *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v4 = CertOpenStore((LPCSTR)2, 0, 0LL, 0x2000u, 0LL);
  if ( v4 )
  {
    for ( i = 0; i < a1->cKeyInfo; ++i )
    {
      rgKeyInfo = a1->rgKeyInfo;
      v9 = (unsigned __int64)i << 7;
      if ( *(DWORD *)((char *)&rgKeyInfo->dwType + v9) == 4 )
      {
        CertificateContext = CertCreateCertificateContext(
                               1u,
                               (*(const BYTE ***)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v9))[2],
                               (*(_DWORD **)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v9))[2]);
        v12 = CertificateContext;
        if ( !CertificateContext )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1E,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        v11);
          goto LABEL_10;
        }
        if ( !CertAddCertificateContextToStore(v4, CertificateContext, 3u, 0LL) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1F,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                        v13);
          CertFreeCertificateContext(v12);
          goto LABEL_10;
        }
        CertFreeCertificateContext(v12);
      }
    }
    v14 = v4;
    v4 = 0LL;
    LastError = 0;
    *a2 = v14;
LABEL_10:
    if ( v4 )
      CertCloseStore(v4, 0);
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x14,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                           v5);
  }
  return LastError;
}
