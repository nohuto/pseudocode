/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C014A184
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpPartitionDelay @ 0x1C014A120 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  unsigned __int64 MicrosecondCount; // rax

  if ( !*((_DWORD *)qword_1C0207420 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
}
