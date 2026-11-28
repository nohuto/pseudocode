/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000B538
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000A3F0 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C000BD2C (NlppIsCachedPathInformationValid.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0013FD0 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmCumulativeAck @ 0x1C005B820 (TcpCcmCumulativeAck.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009D028 (TcpContinueSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE37C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(PKSPIN_LOCK SpinLock, unsigned int a2, int a3, int a4)
{
  int v4; // ebp
  __int64 v8; // rax
  int v9; // r8d
  int v11; // eax
  int v12; // r8d
  int v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+28h] [rbp-70h]
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2 - a3;
  v8 = TcpCcmCumulativeAck(SpinLock, a2 - a3, a2);
  *((_WORD *)SpinLock + 61) &= ~0x40u;
  if ( dword_1C0200D24 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0208D82 & 8) != 0 )
  {
    v8 = McTemplateK0pqqqq_EtwWriteTransfer(
           (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
           (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
           (unsigned int)&v15,
           (_DWORD)SpinLock,
           *((_DWORD *)SpinLock + 48),
           *((_DWORD *)SpinLock + 37),
           v4,
           *((_DWORD *)SpinLock + 31) - v4,
           SpinLock,
           0LL);
  }
  v9 = *((_DWORD *)SpinLock + 29);
  if ( (v9 & 0x2000000) != 0 )
  {
    if ( (int)(a2 - *((_DWORD *)SpinLock + 202)) >= 0 )
    {
      *((_WORD *)SpinLock + 60) &= ~0x40u;
      *((_DWORD *)SpinLock + 29) = v9 & 0xFDFFFFFF;
      *((_BYTE *)SpinLock + 160) = 0;
      LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(192 * v8 + *(_QWORD *)(SpinLock[2] + 128) + 160);
      *((_DWORD *)SpinLock + 173) &= ~0x8000000u;
      if ( dword_1C0200D24 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0208D82 & 0x40) != 0 )
      {
        v11 = *((_DWORD *)SpinLock + 33);
        v16[1] = 0LL;
        LODWORD(v14) = v11;
        v13 = *((_DWORD *)SpinLock + 31);
        v16[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v16,
          (_DWORD)SpinLock,
          v13,
          v14);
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
          TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
          v12 = *((_DWORD *)SpinLock + 29);
        }
        *((_DWORD *)SpinLock + 29) = v12 | 0x4000;
        TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
        TcpFastRetransmitTcbSend((int *)SpinLock);
      }
      return 0;
    }
    return 1;
  }
  if ( (SpinLock[83] & 2) != 0 && *((_BYTE *)SpinLock + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 64LL);
    *(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 72LL) += *((unsigned __int8 *)SpinLock + 160);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[98] + 16) + 76LL);
  }
  *((_WORD *)SpinLock + 60) &= ~0x40u;
  *((_BYTE *)SpinLock + 160) = 0;
  return (SpinLock[15] & 0x300) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock);
}
