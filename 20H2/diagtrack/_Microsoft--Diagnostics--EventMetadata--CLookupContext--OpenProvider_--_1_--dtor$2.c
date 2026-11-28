/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x1802B4F68
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
           (PublisherManifestResource **)(a2 + 152),
           a2);
}
