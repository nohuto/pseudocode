/*
 * XREFs of FlpLogPacketDiscard @ 0x1C01A6ADC
 * Callers:
 *     FlFastSendPackets @ 0x1C007B9B0 (FlFastSendPackets.c)
 *     Fl48pReceiveArpPackets @ 0x1C0081010 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0088970 (Fl48pSendArpPacket.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0088A60 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0089370 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C00896C0 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C0089870 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A8B0C (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01C196C (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FB114 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01A6A28 (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01B45A8 (PktMonClientNblDrop.c)
 */

void __fastcall FlpLogPacketDiscard(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, int a5, char a6, int a7)
{
  int v11; // eax

  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 4) != 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      &MICROSOFT_TCPIP_PROVIDER,
      a3,
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      *(_DWORD *)(a1 + 936),
      a4,
      a5,
      a6);
  if ( a2 && byte_1C0208EC8 && (*(_DWORD *)(a1 + 1420) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 1368, a2, *(_DWORD *)(a1 + 1416), 2 - (a3 != 0), a4 == 1, 2 - (a3 != 0), v11, a7);
  }
}
