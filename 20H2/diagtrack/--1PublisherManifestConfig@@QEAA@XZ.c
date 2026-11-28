/*
 * XREFs of ??1PublisherManifestConfig@@QEAA@XZ @ 0x180146764
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$0 @ 0x1802B4F56 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall PublisherManifestConfig::~PublisherManifestConfig(PublisherManifestConfig *this)
{
  *(_QWORD *)this = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free(this);
}
