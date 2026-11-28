/*
 * XREFs of IPsecFreeIPsecId @ 0x1C021C644
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01740B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C021A544 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C021C094 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C021C310 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C021C7C0 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0229008 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(PVOID *a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *((unsigned int *)a1 + 2));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, a1 + 2);
  return memset(a1, 0, 0x38uLL);
}
