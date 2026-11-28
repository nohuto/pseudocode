/*
 * XREFs of TcpTcbDelay @ 0x1C006A0F8
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpKeepAliveTimeout @ 0x1C006A1C8 (TcpKeepAliveTimeout.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006A2AC (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C006A3C8 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C006D204 (TcpEnqueueTcbSack.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0091FCC (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwsTimeout @ 0x1C00947B4 (TcpSwsTimeout.c)
 *     TcpProbeTcbSend @ 0x1C00EFF88 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00F00E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C00F0200 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00F0CB0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0110A20 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // r8
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 MicrosecondCount; // rax

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v3 = (_QWORD *)(a1 + 520);
    v4 = (char *)qword_1C01ECB90;
    *v3 = 0LL;
    v5 = (unsigned __int64)a2 << 6;
    v6 = &v4[v5];
    if ( *((_QWORD *)v6 + 1) )
    {
      **((_QWORD **)v6 + 2) = v3;
      v6 = (char *)qword_1C01ECB90 + v5;
    }
    else
    {
      *((_QWORD *)v6 + 1) = v3;
    }
    *((_QWORD *)v6 + 2) = v3;
    if ( !*(_DWORD *)v6 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
