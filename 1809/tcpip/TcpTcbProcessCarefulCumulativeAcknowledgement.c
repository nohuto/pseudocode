/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C005F0B4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(PKSPIN_LOCK SpinLock, int a2, int a3, int a4)
{
  int v4; // esi
  int v8; // r8d
  __int16 v9; // ax
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int128 v16; // [rsp+40h] [rbp-58h] BYREF
  __int128 v17; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2 - a3;
  TcpCcmNotifyEvent((__int64)SpinLock, 3u, a2 - a3, a2, 0);
  *((_WORD *)SpinLock + 61) &= ~0x40u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F32 & 8) != 0 )
  {
    v16 = (unsigned __int64)SpinLock;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)&v16,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 48),
      *((_DWORD *)SpinLock + 37),
      v4,
      *((_DWORD *)SpinLock + 31) - v4,
      SpinLock,
      0LL);
  }
  v8 = *((_DWORD *)SpinLock + 29);
  if ( (v8 & 0x2000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(SpinLock[98] + 8) >= 0 )
    {
      *((_WORD *)SpinLock + 60) &= ~0x40u;
      *((_DWORD *)SpinLock + 29) = v8 & 0xFDFFFFFF;
      *((_BYTE *)SpinLock + 160) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206F32 & 0x40) != 0 )
      {
        v17 = (unsigned __int64)SpinLock;
        LODWORD(v15) = *((_DWORD *)SpinLock + 33);
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)&v17,
          (_DWORD)SpinLock,
          *((_DWORD *)SpinLock + 31),
          v15);
      }
    }
    else if ( !a4 )
    {
      if ( (*((_BYTE *)SpinLock + 681) & 1) != 0 )
      {
        TcpSackRetransmitTcbSend(SpinLock);
      }
      else
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
        {
          TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
          v11 = *((_DWORD *)SpinLock + 29);
        }
        *((_DWORD *)SpinLock + 29) = v11 | 0x4000;
        TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
        TcpFastRetransmitTcbSend((int *)SpinLock, v12, v13, v14);
      }
      return 0;
    }
    return 1;
  }
  if ( (SpinLock[83] & 2) != 0 && *((_BYTE *)SpinLock + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[96] + 16) + 64LL);
    *(_DWORD *)(*(_QWORD *)(SpinLock[96] + 16) + 72LL) += *((unsigned __int8 *)SpinLock + 160);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[96] + 16) + 76LL);
  }
  *((_WORD *)SpinLock + 60) &= ~0x40u;
  v9 = *((_WORD *)SpinLock + 60);
  *((_BYTE *)SpinLock + 160) = 0;
  return (v9 & 0x300) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock);
}
