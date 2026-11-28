/*
 * XREFs of FlpLogPacketDiscard @ 0x1C01A5CEC
 * Callers:
 *     FlFastSendPackets @ 0x1C00735D0 (FlFastSendPackets.c)
 *     Fl48pReceiveArpPackets @ 0x1C00796D0 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0081D50 (Fl48pSendArpPacket.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0081E40 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0082750 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0082AA0 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C0082C50 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01A7D1C (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01C0B7C (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FA8E4 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01A5C38 (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01B37B8 (PktMonClientNblDrop.c)
 */

void __fastcall FlpLogPacketDiscard(__int64 a1, __int64 a2, unsigned __int8 a3, int a4, int a5, char a6, int a7)
{
  int v11; // eax

  if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 4) != 0 )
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
  if ( a2 && byte_1C0206E40 && (*(_DWORD *)(a1 + 1420) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 1368, a2, *(_DWORD *)(a1 + 1416), 2 - (a3 != 0), a4 == 1, 2 - (a3 != 0), v11, a7);
  }
}
