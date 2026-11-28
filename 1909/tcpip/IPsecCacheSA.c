/*
 * XREFs of IPsecCacheSA @ 0x1C019F198
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01992B0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecIsSaZombie @ 0x1C02407CC (IPSecIsSaZombie.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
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
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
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
    IPSecRefOffloadParams(25LL, a2);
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
