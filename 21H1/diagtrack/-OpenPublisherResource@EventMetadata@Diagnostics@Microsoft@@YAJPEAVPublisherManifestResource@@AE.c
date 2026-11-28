/*
 * XREFs of ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEB_W@Z @ 0x180112B70
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801124F4 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x180112B98 (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::OpenPublisherResource(
        Microsoft::Diagnostics::EventMetadata *this,
        const struct _GUID *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  bool v5; // [rsp+20h] [rbp-18h]

  return PublisherManifestResource::Open(this, a3, a2, (bool)a4, v5);
}
