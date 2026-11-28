/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C006FB34
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpIndicateData @ 0x1C006F700 (TcpIndicateData.c)
 *     TcpPartitionDelay @ 0x1C010FBE8 (TcpPartitionDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  unsigned __int64 MicrosecondCount; // rax

  if ( !*((_DWORD *)qword_1C01ECB90 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
}
