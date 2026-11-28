/*
 * XREFs of IPsecGetCachedSA @ 0x1C01775E4
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0171090 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0171E50 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     IPSecIsSaZombie @ 0x1C021AFBC (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 && !(unsigned int)IPSecIsSaZombie(v6, v5) )
  {
    v4 = v7;
    IPSecRefOffloadParams(a2);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v9);
  return v4;
}
