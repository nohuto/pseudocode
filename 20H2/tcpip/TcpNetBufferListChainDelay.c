/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C004F038
 * Callers:
 *     TcpCovetNetBufferList @ 0x1C004F0A8 (TcpCovetNetBufferList.c)
 *     TcpDeliverReceive @ 0x1C0055640 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpIndicateData @ 0x1C0056870 (TcpIndicateData.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2AF0 (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C010A228 (TcpInjectReceive.c)
 *     TcpSynTcbReceive @ 0x1C01157A0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C004F07C (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C020BBE8;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C020BBE8 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C020BBE8 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C020BBE8 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay(a3);
}
