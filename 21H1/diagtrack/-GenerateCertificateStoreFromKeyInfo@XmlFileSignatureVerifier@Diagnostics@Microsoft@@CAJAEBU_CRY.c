/*
 * XREFs of ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800E669C
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x1800E6030 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CertCloseStoreNoParam@details@wil@@YAXPEAX@Z @ 0x1800E4CA4 (-CertCloseStoreNoParam@details@wil@@YAXPEAX@Z.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800E6688 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x1800E771C (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1800E7A08 (--1-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
        const struct _CRYPT_XML_KEY_INFO *a1,
        wil::details **a2)
{
  wil::details *v4; // rbx
  const char *v5; // r9
  UINT i; // edi
  CRYPT_XML_KEY_INFO_ITEM *rgKeyInfo; // rax
  unsigned __int64 v9; // rdx
  const CERT_CONTEXT *v10; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned int LastError; // edi
  void *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  PCCERT_CONTEXT CertificateContext; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (wil::details *)CertOpenStore((LPCSTR)2, 0, 0LL, 0x2000u, 0LL);
  if ( !v4 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v5);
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
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        &v16,
        &CertificateContext);
      v10 = (const CERT_CONTEXT *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(&v16);
      if ( !v10 )
      {
        v12 = 30LL;
        goto LABEL_12;
      }
      if ( !CertAddCertificateContextToStore(v4, v10, 3u, 0LL) )
      {
        v12 = 31LL;
LABEL_12:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v12,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      v11);
        wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(&v16);
        wil::details::CertCloseStoreNoParam(v4, v14);
        return LastError;
      }
      wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(&v16);
    }
  }
  *a2 = v4;
  return 0LL;
}
