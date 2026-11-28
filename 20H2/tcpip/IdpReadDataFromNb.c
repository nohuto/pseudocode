/*
 * XREFs of IdpReadDataFromNb @ 0x1C0188870
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C024C43C (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C024C630 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C024C6F0 (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C02577E4 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0257A88 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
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
