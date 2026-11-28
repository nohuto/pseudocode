/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C0089640
 * Callers:
 *     IppFreeNetBufferListForEcho @ 0x1C00893B4 (IppFreeNetBufferListForEcho.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0089450 (UdpSendMessagesDatagramsComplete.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00A5FD0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C00AC100 (IgmppCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x1C00B1278 (NetioRestoreNetBufferList.c)
 *     TcpUnsegmentTcbSend @ 0x1C0135FF0 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C017F380 (IppFreeCloneNetBufferListWithTrailer.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01AF1E8 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01C1330 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // ecx
  ULONG v3; // edi
  bool v4; // zf
  ULONG v5; // edi
  ULONG v6; // eax
  PMDL v7; // rcx
  PMDL MdlChain; // rcx

  v2 = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v3 = NetBuffer->DataLength + NetBuffer->DataOffset - LODWORD(NetBuffer->ProtocolReserved[0]) - v2;
  v4 = LODWORD(NetBuffer->ProtocolReserved[1]) + v3 == 0;
  v5 = LODWORD(NetBuffer->ProtocolReserved[1]) + v3;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v4 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v5 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v5 );
    v2 = HIDWORD(NetBuffer->ProtocolReserved[0]);
  }
  NetBuffer->DataLength = v2;
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  v7 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v7;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v7 )
  {
    if ( v6 > v7->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
