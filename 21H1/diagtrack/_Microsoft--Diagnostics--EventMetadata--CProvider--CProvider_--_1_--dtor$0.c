/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x1802B36AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
           *(PublisherManifestResource ***)(a2 + 64),
           a2);
}
