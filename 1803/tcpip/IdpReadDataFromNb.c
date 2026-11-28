/*
 * XREFs of IdpReadDataFromNb @ 0x1C017A018
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C0227AC4 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C0227CAC (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C0227D5C (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0232704 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0232990 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  PVOID DataBuffer; // rax
  __int64 v9; // rcx

  v4 = 0LL;
  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
    NetioAdvanceNetBuffer(a1, a2);
  else
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpReadDataFromNb", -1070170110);
  if ( v4 )
    WfpReportError(v4, (int)"IdpReadDataFromNb");
  return v4;
}
