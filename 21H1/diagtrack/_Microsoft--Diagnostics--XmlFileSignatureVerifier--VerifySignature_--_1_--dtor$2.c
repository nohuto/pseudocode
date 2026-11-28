/*
 * XREFs of _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$2 @ 0x1802B13CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(a2 + 80);
}
