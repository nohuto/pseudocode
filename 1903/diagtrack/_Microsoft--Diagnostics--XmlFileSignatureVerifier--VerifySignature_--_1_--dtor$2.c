/*
 * XREFs of _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$2 @ 0x1802394ED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>>((const CERT_CONTEXT **)(a2 + 120));
}
