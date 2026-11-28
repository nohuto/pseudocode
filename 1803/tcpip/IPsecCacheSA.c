/*
 * XREFs of IPsecCacheSA @ 0x1C01773E4
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0171090 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0171E50 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecIsSaZombie @ 0x1C021AFBC (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct _LOCK_STATE_EX v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  if ( !a2 )
  {
    v2 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    goto LABEL_10;
  }
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0LL;
  v7 = v5;
  if ( v5 && (unsigned int)IPSecIsSaZombie(v5, v5) )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v6 = v8;
    v7 = 0LL;
    v12 = v8;
  }
  if ( !v7 )
  {
    IPSecRefOffloadParams(25LL);
    *(_QWORD *)(a1 + 8) = a2;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v11);
  if ( v6 )
  {
    IPSecDeRefSa(v9, &v12);
LABEL_10:
    if ( v2 )
      WfpReportErrorIPSec(v2, "IPsecCacheSA");
  }
  return v2;
}
