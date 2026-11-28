/*
 * XREFs of IPsecFreeIPsecId @ 0x1C023DD54
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019B0F4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C023BBEC (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023D7B4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C023DA30 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023DED0 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0249F04 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(PVOID *a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *((unsigned int *)a1 + 2));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, a1 + 2);
  return memset(a1, 0, 0x38uLL);
}
