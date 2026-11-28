/*
 * XREFs of TcpPartitionDelay @ 0x1C01173B4
 * Callers:
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCountSynRcvdInPartition @ 0x1C009BF98 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C009C50C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C009DB08 (TcpDropSynRcvdFromPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C005C59C (TcpScheduleFlushDelay.c)
 */

PVOID __fastcall TcpPartitionDelay(__int64 a1)
{
  PVOID result; // rax
  unsigned int LockArray_high; // r9d
  _QWORD *v3; // rdx
  char *v4; // r8
  unsigned __int64 v5; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 164) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v3 = (_QWORD *)(a1 + 72);
    v4 = (char *)qword_1C0209B48;
    *(_BYTE *)(a1 + 164) = 1;
    v5 = (unsigned __int64)LockArray_high << 6;
    *v3 = 0LL;
    if ( *(_QWORD *)&v4[v5 + 24] )
      **(_QWORD **)&v4[v5 + 32] = v3;
    else
      *(_QWORD *)&v4[v5 + 24] = v3;
    *(_QWORD *)&v4[v5 + 32] = v3;
    return TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
