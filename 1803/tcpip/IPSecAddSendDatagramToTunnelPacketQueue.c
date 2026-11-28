/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01778FC
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C0225A70 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C0173F38 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02163A4 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C0226878 (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02268A4 (IPSecGetSaFromOutboundContext.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rax
  __int64 SaFromOutboundContext; // rsi
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 inserted; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 v18; // rbx
  int v20; // [rsp+20h] [rbp-48h]
  _QWORD v21[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v22[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF

  memset(v22, 0, sizeof(v22));
  v2 = a1[20];
  v21[0] = 0LL;
  v21[1] = 0LL;
  v3 = 0;
  SecurityContext = IpSecGetSecurityContext(v2);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)v22,
    (unsigned int)&v23,
    (__int64)v21);
  v7 = v23;
  if ( v23 )
  {
    v8 = (_DWORD *)v21 + 1;
    do
    {
      v3 += *v8;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = 34;
  LOBYTE(v20) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v9 = 54;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v2, (unsigned int)(v3 + v9), v22[4], 0LL, v20, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v2);
    v14 = *(_DWORD *)(v12 + 136);
    v15 = 0x20000000LL;
    *(_QWORD *)(v12 + 208) = 0LL;
    v16 = v14 | *(_DWORD *)(v2 + 136) & 0xFFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    if ( (v14 & 0x20000000) != 0 )
      v17 = v16 | 0x20000000;
    else
      v17 = v16 & 0xDFFFFFFF;
    *(_DWORD *)(v12 + 136) = v17;
    LOBYTE(v15) = 1;
    NetioDereferenceNetBufferList(v2, v15);
    a1[20] = v12;
    IPSecRefOffloadParams(24LL);
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 KeGetCurrentIrql() >= 2u);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v18 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue");
  return v18;
}
