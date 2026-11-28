/*
 * XREFs of TcpPartitionDelay @ 0x1C010FBE8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00F3624 (TcpCountSynRcvdInPartition.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00F367C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00F4634 (TcpDropSynRcvdFromPartition.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C006FB34 (TcpScheduleFlushDelay.c)
 */

void __fastcall TcpPartitionDelay(__int64 a1)
{
  unsigned int LockArray_high; // r9d
  _QWORD *v2; // rdx
  char *v3; // r8
  unsigned __int64 v4; // rcx

  if ( !*(_BYTE *)(a1 + 140) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v2 = (_QWORD *)(a1 + 48);
    v3 = (char *)qword_1C01ECB90;
    *(_BYTE *)(a1 + 140) = 1;
    v4 = (unsigned __int64)LockArray_high << 6;
    *v2 = 0LL;
    if ( *(_QWORD *)&v3[v4 + 24] )
      **(_QWORD **)&v3[v4 + 32] = v2;
    else
      *(_QWORD *)&v3[v4 + 24] = v2;
    *(_QWORD *)&v3[v4 + 32] = v2;
    TcpScheduleFlushDelay(LockArray_high);
  }
}
