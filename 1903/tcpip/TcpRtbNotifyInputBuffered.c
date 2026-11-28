/*
 * XREFs of TcpRtbNotifyInputBuffered @ 0x1C0142020
 * Callers:
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 * Callees:
 *     TcpStartRcvWndTuningTimer @ 0x1C00C5D58 (TcpStartRcvWndTuningTimer.c)
 */

void __fastcall TcpRtbNotifyInputBuffered(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r10
  char *v5; // r8
  int v6; // eax

  v4 = a3;
  v5 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v4 << 7) + 56) += a2;
  v6 = *((_DWORD *)v5 + 9);
  if ( (v6 & 1) != 0 )
    *((_DWORD *)v5 + 9) = v6 | 2;
  else
    TcpStartRcvWndTuningTimer(a4);
}
