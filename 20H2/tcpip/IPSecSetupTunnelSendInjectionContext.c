/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x1C01863DC
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C01807E0 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024AD10 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C024AF08 (IPSecDestroyOutboundSessionContext.c)
 *     IPSecSetOutboundContextBatchingEnabled @ 0x1C024B384 (IPSecSetOutboundContextBatchingEnabled.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x1C024B390 (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _DWORD *SecurityContext; // rax
  __int64 v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v17[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v17, 0LL);
  v10 = v17[0];
  v11 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_7;
  *(_QWORD *)(v17[0] + 72) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(3LL, a1);
    IPSecSetTransportModeSaOnOutboundContext(a1, v10);
  }
  v12 = a3[1];
  *(_OWORD *)(v10 + 8) = *a3;
  v13 = a3[2];
  *(_OWORD *)(v10 + 24) = v12;
  v14 = a3[3];
  *(_OWORD *)(v10 + 40) = v13;
  *(_OWORD *)(v10 + 56) = v14;
  v11 = IpSecSetSecurityContext(a4, v10);
  if ( v11 )
  {
LABEL_7:
    if ( v10 )
      IPSecDestroyOutboundSessionContext(v10);
    if ( v11 )
      WfpReportErrorIPSec(v11, "IPSecSetupTunnelSendInjectionContext");
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
      IPSecSetOutboundContextBatchingEnabled(v10);
  }
  return v11;
}
