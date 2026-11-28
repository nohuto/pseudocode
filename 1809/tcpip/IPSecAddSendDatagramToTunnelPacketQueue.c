/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019E53C
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C019AF7C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0237B44 (IPSecGetSessionInformationFromSa.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C024781C (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C0247848 (IPSecGetSaFromOutboundContext.c)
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
  int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // rbx
  int v19; // [rsp+20h] [rbp-48h]
  _QWORD v20[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v21[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+70h] [rbp+8h] BYREF

  memset(v21, 0, sizeof(v21));
  v2 = a1[20];
  v20[0] = 0LL;
  v20[1] = 0LL;
  v3 = 0;
  SecurityContext = IpSecGetSecurityContext(v2);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)v21,
    (unsigned int)&v22,
    (__int64)v20);
  v7 = v22;
  if ( v22 )
  {
    v8 = (_DWORD *)v20 + 1;
    do
    {
      v3 += *v8;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = 34;
  LOBYTE(v19) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v9 = 54;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v2, (unsigned int)(v3 + v9), v21[4], 0LL, v19, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v2);
    v14 = *(_DWORD *)(v12 + 136);
    *(_QWORD *)(v12 + 208) = 0LL;
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v2 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v2 + 136) & 0xDFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v2, v15);
    a1[20] = v12;
    IPSecRefOffloadParams(24LL, SaFromOutboundContext);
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
  v17 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue");
  return v17;
}
