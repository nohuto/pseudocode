/*
 * XREFs of IdpProcessOutboundPacket @ 0x1C02579BC
 * Callers:
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1C025750C (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     IdpSkipIntermediateIPHdrs @ 0x1C02557F8 (IdpSkipIntermediateIPHdrs.c)
 *     IdpProcessStateLookup @ 0x1C0255998 (IdpProcessStateLookup.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0257AD0 (IdpProcessOutboundUdpPacket.c)
 */

__int64 __fastcall IdpProcessOutboundPacket(unsigned __int8 *a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  ULONG DataOffset; // r15d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0;
  DataOffset = a3->DataOffset;
  v9 = IdpSkipIntermediateIPHdrs(a3, &v14, (__int64)a3);
  if ( !v9 )
  {
    if ( v14 == 17 )
    {
      v11 = IdpProcessOutboundUdpPacket(a1, a2, a3, a4);
      goto LABEL_10;
    }
    if ( v14 == 50 )
    {
      v12 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
      v9 = v12;
      if ( v12 )
        WfpReportError(v12, (int)"IdpProcessOutboundEspPacket");
    }
    else if ( v14 != 58 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
      if ( (*(_DWORD *)(v10 + 60) & 8) == 0 )
      {
        v11 = WfpReportAppErrorAsNtStatus(v10, (int)"IdpProcessOutboundPacket", -1070170112);
LABEL_10:
        v9 = v11;
      }
    }
  }
  NetioRetreatNetBuffer(a3, a3->DataOffset - DataOffset, 0);
  if ( v9 )
    WfpReportError(v9, (int)"IdpProcessOutboundPacket");
  return v9;
}
