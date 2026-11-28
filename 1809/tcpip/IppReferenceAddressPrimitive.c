/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C017818C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C018BFA0 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
