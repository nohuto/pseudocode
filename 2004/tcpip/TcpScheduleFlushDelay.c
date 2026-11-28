/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C005C59C
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C005C558 (TcpNetBufferListChainDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0097AA0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPartitionDelay @ 0x1C01173B4 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0209B48;
  if ( !*((_DWORD *)qword_1C0209B48 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
