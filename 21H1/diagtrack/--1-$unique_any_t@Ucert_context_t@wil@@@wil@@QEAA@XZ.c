/*
 * XREFs of ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1800E7A08
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x1800E6030 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800E669C (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E762C (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$2 @ 0x1802B13CA (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnSendingRequest_::_1_::dtor$0 @ 0x1802B147E (_Microsoft--Diagnostics--HttpRequest--OnSendingRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(__int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(a1);
}
