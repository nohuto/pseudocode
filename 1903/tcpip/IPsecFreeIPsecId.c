/*
 * XREFs of IPsecFreeIPsecId @ 0x1C0241EBC
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C7E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C024191C (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0241B98 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C0242038 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024E270 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(PVOID *a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *((unsigned int *)a1 + 2));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, a1 + 2);
  return memset(a1, 0, 0x38uLL);
}
