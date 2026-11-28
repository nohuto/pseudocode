/*
 * XREFs of IPSecDriverInitiateExpireInboundSa @ 0x1C021A750
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0219700 (IPSecAddOutboundSa.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021AFCC (IPSecOptionalProcessSaIdle.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecExpireInboundSa @ 0x1C021A7F4 (IPSecExpireInboundSa.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C022C758 (IPSecUpcallNotifySaExpiration.c)
 */

__int64 __fastcall IPSecDriverInitiateExpireInboundSa(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = (volatile signed __int32 *)a1;
  IPSecRefOffloadParams(10LL);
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
  v4 = IPSecExpireInboundSa(a1);
  if ( !v4 )
    IPSecUpcallNotifySaExpiration(a1);
  IPSecDeRefSa(v3, &v6);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecDriverInitiateExpireInboundSa");
  return v4;
}
