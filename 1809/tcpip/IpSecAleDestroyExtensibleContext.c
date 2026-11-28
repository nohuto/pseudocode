/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C019CB48
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003F680 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0042700 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C015AC20 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015AFB4 (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0197E80 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C0242A70 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0242C6C (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C02431FC (IPSecReleaseWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v4);
  *a1 = 0LL;
  return IPSecReleaseWriteLockConnDb(&v3);
}
