/*
 * XREFs of IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023BD54
 * Callers:
 *     IPSecSaHardLifetimeLimitHit @ 0x1C023C84C (IPSecSaHardLifetimeLimitHit.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecDeleteSaPair @ 0x1C023BA88 (IPSecDeleteSaPair.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C024D1FC (IPSecUpcallNotifySaExpiration.c)
 */

__int64 __fastcall IPSecDriverInitiateDeleteSaPairFromInboundSa(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(11LL, a1);
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_OWORD *)(a1 + 440) = *(_OWORD *)(v2 + 408);
    *(_OWORD *)(a1 + 456) = *(_OWORD *)(v2 + 424);
  }
  else
  {
    memset((void *)(a1 + 440), 0, 0x20uLL);
  }
  v4 = IPSecDeleteSaPair(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateDeleteSaPairFromInboundSa");
  return v4;
}
