/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x1C01840C8
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00030D0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083C50 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F660 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F9CC (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017F07C (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecAcquireWriteLockConnDb @ 0x1C0245E50 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0246054 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02466C8 (IPSecReleaseReadLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+32h] [rbp+Ah]
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v5);
  *a1 = 0LL;
  return IPSecReleaseReadLockConnDb(&v3);
}
