/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002D684
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmCumulativeAck @ 0x1C00236C0 (TcpCcmCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x1C002CA78 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002D7E0 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C002DDC8 (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0051160 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BA548 (TcpContinueSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C0136A58 (McTemplateK0pqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(PKSPIN_LOCK SpinLock, int a2, int a3, int a4)
{
  int v5; // esi
  int v8; // r8d
  __int16 v9; // ax
  int v11; // eax
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-38h] BYREF

  v5 = a2 - a3;
  TcpCcmCumulativeAck((__int64)SpinLock, a2 - a3, a2);
  *((_WORD *)SpinLock + 61) &= ~0x40u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020AC92 & 8) != 0 )
  {
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)&v16,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 48),
      *((_DWORD *)SpinLock + 37),
      v5,
      *((_DWORD *)SpinLock + 31) - v5,
      SpinLock,
      0LL);
  }
  v8 = *((_DWORD *)SpinLock + 29);
  if ( (v8 & 0x2000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(SpinLock[93] + 8) >= 0 )
    {
      *((_WORD *)SpinLock + 60) &= ~0x40u;
      *((_DWORD *)SpinLock + 29) = v8 & 0xFDFFFFFF;
      *((_BYTE *)SpinLock + 160) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && (byte_1C020AC92 & 0x40) != 0 )
      {
        v11 = *((_DWORD *)SpinLock + 33);
        v17[1] = 0LL;
        LODWORD(v15) = v11;
        v14 = *((_DWORD *)SpinLock + 31);
        v17[0] = SpinLock;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v17,
          (_DWORD)SpinLock,
          v14,
          v15);
      }
    }
    else if ( !a4 )
    {
      if ( (*((_BYTE *)SpinLock + 633) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend(SpinLock);
      }
      else
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
        {
          TcpUpdatePathInfoTcb(SpinLock, 0LL);
          v13 = *((_DWORD *)SpinLock + 29);
        }
        *((_DWORD *)SpinLock + 29) = v13 | 0x4000;
        LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(SpinLock, v12);
        TcpFastRetransmitTcbSend((int *)SpinLock);
      }
      return 0;
    }
    return 1;
  }
  if ( (SpinLock[77] & 2) != 0 && *((_BYTE *)SpinLock + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[91] + 16) + 64LL);
    *(_DWORD *)(*(_QWORD *)(SpinLock[91] + 16) + 72LL) += *((unsigned __int8 *)SpinLock + 160);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[91] + 16) + 76LL);
  }
  *((_WORD *)SpinLock + 60) &= ~0x40u;
  v9 = *((_WORD *)SpinLock + 60);
  *((_BYTE *)SpinLock + 160) = 0;
  return (v9 & 0x300) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock);
}
