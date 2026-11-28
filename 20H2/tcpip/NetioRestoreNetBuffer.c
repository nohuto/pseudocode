/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C0063C90
 * Callers:
 *     TcpTcbReassemblyFreeNetBufferList @ 0x1C00639A0 (TcpTcbReassemblyFreeNetBufferList.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0063A60 (UdpSendMessagesDatagramsComplete.c)
 *     NetioRestoreNetBufferList @ 0x1C0095ED0 (NetioRestoreNetBufferList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00961D0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0099510 (IgmppCreateMulticastDiscoveryReport.c)
 *     TcpUnsegmentTcbSend @ 0x1C0100990 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C015D680 (IppFreeCloneNetBufferListWithTrailer.c)
 *     IppFreeNetBufferListForEcho @ 0x1C017C82C (IppFreeNetBufferListForEcho.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01A1A74 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01C1AA0 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer, __int64 a2)
{
  ULONG v3; // ecx
  ULONG v4; // edi
  bool v5; // zf
  ULONG v6; // edi
  ULONG v7; // eax
  PMDL v8; // rcx
  PMDL MdlChain; // rcx

  v3 = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v4 = NetBuffer->DataLength + NetBuffer->DataOffset - LODWORD(NetBuffer->ProtocolReserved[0]) - v3;
  v5 = LODWORD(NetBuffer->ProtocolReserved[1]) + v4 == 0;
  v6 = LODWORD(NetBuffer->ProtocolReserved[1]) + v4;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v5 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v6 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain, a2);
    }
    while ( v6 );
    v3 = HIDWORD(NetBuffer->ProtocolReserved[0]);
  }
  NetBuffer->DataLength = v3;
  v7 = (ULONG)NetBuffer->ProtocolReserved[0];
  v8 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v7;
  NetBuffer->Link.Region = (ULONGLONG)v8;
  NetBuffer->CurrentMdlOffset = v7;
  if ( v8 )
  {
    if ( v7 > v8->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
