/*
 * XREFs of TcpTcbDelay @ 0x1C0031D00
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0098408 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C0098550 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D8028 (TcpTryToStartSynOrRstValidation.c)
 *     TcpSwsTimeout @ 0x1C00E1F6C (TcpSwsTimeout.c)
 *     TcpProbeTcbSend @ 0x1C0135504 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0135650 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0135E50 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C014A8F0 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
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
    v4 = (char *)qword_1C0207420;
    *v3 = 0LL;
    v5 = &v4[64 * (unsigned __int64)a2];
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
      v5 = (char *)qword_1C0207420 + 64 * (unsigned __int64)a2;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v3;
    }
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0LL, v3, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
