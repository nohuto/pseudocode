/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C00982A8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 *     TcpSynTcbReceive @ 0x1C0149B90 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 */

void __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 MicrosecondCount; // rax

  v3 = (char *)qword_1C0207420;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C0207420 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C0207420 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C0207420 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  if ( !*(_DWORD *)&v3[v4] )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a3, 0);
    TcpDeferExecution(MicrosecondCount / 0x3E8, a3);
  }
}
