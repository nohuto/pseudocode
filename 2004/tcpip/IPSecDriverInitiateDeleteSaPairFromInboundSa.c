/*
 * XREFs of IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023C988
 * Callers:
 *     IPSecSaHardLifetimeLimitHit @ 0x1C023D4D4 (IPSecSaHardLifetimeLimitHit.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecDeleteSaPair @ 0x1C023C6AC (IPSecDeleteSaPair.c)
 *     IPSecRefOffloadParams @ 0x1C023D49C (IPSecRefOffloadParams.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C024F43C (IPSecUpcallNotifySaExpiration.c)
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
    *(_OWORD *)(a1 + 440) = 0LL;
    *(_OWORD *)(a1 + 456) = 0LL;
  }
  v4 = IPSecDeleteSaPair(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateDeleteSaPairFromInboundSa");
  return v4;
}
