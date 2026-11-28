/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C0185F64
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018244C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C023A4E0 (IPSecGetSessionInformationFromSa.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1C024B094 (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C024B0C4 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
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
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  char v21; // [rsp+40h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-18h]
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1[20];
  v23 = 0;
  v3 = 0;
  v22 = 0LL;
  v20 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)&v21,
    (unsigned int)&v23,
    (__int64)&v20);
  v7 = v23;
  if ( v23 )
  {
    v8 = (_DWORD *)&v20 + 1;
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
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v9), (unsigned int)v22, 0LL, v19, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v1);
    v14 = *(_DWORD *)(v12 + 136);
    *(_QWORD *)(v12 + 208) = 0LL;
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v1, v15);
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
