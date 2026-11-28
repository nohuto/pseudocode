/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1801ED5B0
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x1801ED517 (_Microsoft--Diagnostics--EventMetadata--CProvider--CProvider_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x1801EE01E (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 * Callees:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1801ED644 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1,
        unsigned int a2)
{
  PublisherManifestResource *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return PublisherManifestResource::`scalar deleting destructor'(v2, a2);
  return result;
}
