/*
 * XREFs of FlpLogPacketDiscard @ 0x1C00D1E38
 * Callers:
 *     Fl48pReceiveArpPackets @ 0x1C003C6A0 (Fl48pReceiveArpPackets.c)
 *     FlFastSendPackets @ 0x1C003CA00 (FlFastSendPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0041E20 (Fl48pSendArpPacket.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0041FE0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0042980 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0042CE0 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C0042EB0 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x1C01B5FBC (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x1C01C4F4C (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 *     FlpDiscardToPktMonDropReason @ 0x1C01B4C80 (FlpDiscardToPktMonDropReason.c)
 *     PktMonClientNblDrop @ 0x1C01BEBDC (PktMonClientNblDrop.c)
 */

__int64 __fastcall FlpLogPacketDiscard(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7)
{
  __int64 result; // rax
  int v12; // eax
  int v13; // r8d
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 4) != 0 )
    result = McTemplateK0qqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
               a3,
               *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
               *(_DWORD *)(a1 + 936),
               a4,
               a5,
               a6);
  if ( byte_1C020AD00 )
  {
    result = *(unsigned int *)(a1 + 1380);
    if ( (result & 2) != 0 )
    {
      v12 = FlpDiscardToPktMonDropReason(a5);
      LOBYTE(v13) = a4 == 1;
      return PktMonClientNblDrop((int)a1 + 1368, a2, v13, (unsigned int)(a3 != 0) + 1, v12, a7);
    }
  }
  return result;
}
