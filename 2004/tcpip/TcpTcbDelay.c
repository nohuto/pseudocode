/*
 * XREFs of TcpTcbDelay @ 0x1C002EE74
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C00024A0 (TcpUpdateBacklogTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0002E6C (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpAcceptFin @ 0x1C002F1B8 (TcpAcceptFin.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005CE8C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005DD64 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C009C064 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpProbeTcbSend @ 0x1C00FF278 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF2E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00FFF6C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpSwsTimeout @ 0x1C0106F0C (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109050 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011562C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011A3E0 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // r8
  char *v4; // rcx
  char *v5; // rcx
  unsigned __int64 MicrosecondCount; // rax

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v3 = (_QWORD *)(a1 + 592);
    v4 = (char *)qword_1C0209B48;
    *v3 = 0LL;
    v5 = &v4[64 * (unsigned __int64)a2];
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
      v5 = (char *)qword_1C0209B48 + 64 * (unsigned __int64)a2;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v3;
    }
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
