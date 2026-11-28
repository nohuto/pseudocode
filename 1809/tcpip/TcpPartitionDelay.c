/*
 * XREFs of TcpPartitionDelay @ 0x1C014A120
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009B900 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0137F00 (TcpCountSynRcvdInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0138CD0 (TcpDropSynRcvdFromPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C014A184 (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpPartitionDelay(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD *v5; // rdx
  char *v6; // r8
  unsigned __int64 v7; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 140) )
  {
    LODWORD(a4) = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = (_QWORD *)(a1 + 48);
    v6 = (char *)qword_1C0207420;
    *(_BYTE *)(a1 + 140) = 1;
    v7 = (unsigned __int64)(unsigned int)a4 << 6;
    *v5 = 0LL;
    if ( *(_QWORD *)&v6[v7 + 24] )
      **(_QWORD **)&v6[v7 + 32] = v5;
    else
      *(_QWORD *)&v6[v7 + 24] = v5;
    *(_QWORD *)&v6[v7 + 32] = v5;
    return TcpScheduleFlushDelay((unsigned int)a4, v5, v6, a4);
  }
  return result;
}
