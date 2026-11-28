/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C002BFDC
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpIndicateData @ 0x1C0029750 (TcpIndicateData.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009EE44 (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 *     TcpCovetNetBufferList @ 0x1C014EA14 (TcpCovetNetBufferList.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 */

void __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 MicrosecondCount; // rax

  v3 = (char *)qword_1C020B1A0;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C020B1A0 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C020B1A0 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C020B1A0 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  if ( !*(_DWORD *)&v3[v4] )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a3, 0LL);
    TcpDeferExecution(MicrosecondCount / 0x3E8, a3);
  }
}
