/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C004F07C
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C004F038 (TcpNetBufferListChainDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C009EE20 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPartitionDelay @ 0x1C0117ECC (TcpPartitionDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C0009D70 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C020BBE8;
  if ( !*((_DWORD *)qword_1C020BBE8 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
