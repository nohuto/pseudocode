/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C0036B7C
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C0036960 (UdpSendMessagesDatagramsComplete.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C008F950 (IgmppCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x1C00928B8 (NetioRestoreNetBufferList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00985D0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppFreeNetBufferListForEcho @ 0x1C00BD1D0 (IppFreeNetBufferListForEcho.c)
 *     TcpUnsegmentTcbSend @ 0x1C0138B98 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C0180D20 (IppFreeCloneNetBufferListWithTrailer.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01B0F08 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01C5090 (FlpCompleteNdisNetBufferListChain.c)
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
