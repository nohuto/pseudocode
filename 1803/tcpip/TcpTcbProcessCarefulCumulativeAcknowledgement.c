/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C00108EC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C00EEB04 (McTemplateK0pqqqqqqq.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(unsigned __int64 a1, int a2, int a3, int a4)
{
  char v4; // si
  int v8; // r8d
  __int16 v9; // ax
  __int64 v11; // rdx
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r8
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // [rsp+28h] [rbp-51h]
  _QWORD v18[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v20; // [rsp+80h] [rbp+7h] BYREF

  v4 = a2 - a3;
  TcpCcmNotifyEvent(a1, 3, a2 - a3, a2);
  if ( (*(_BYTE *)(a1 + 613) & 0x40) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 728);
    v12 = *(_WORD *)(v11 + 14);
    v13 = v12;
    while ( v12 != *(_WORD *)(v11 + 12) && a2 - *(_DWORD *)(v11 + 4LL * v12 + 16) >= 0 )
    {
      v13 = v12;
      *(_DWORD *)(v11 + 4LL * v12 + 16) = a2;
      v12 = (unsigned __int16)(v12 + 1) < 0x10u ? v12 + 1 : 0;
    }
    *(_WORD *)(v11 + 14) = v13;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v14 = *(_DWORD **)(a1 + 728);
      v18[0] = a1;
      v18[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v18,
        a1,
        4,
        *v14,
        v14[1],
        v14[2],
        a2,
        0,
        *(_DWORD *)(a1 + 528) >> 3);
    }
  }
  *(_WORD *)(a1 + 122) &= ~0x80u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v19[0] = a1;
    v19[1] = 0LL;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
      (unsigned int)v19,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 148),
      v4,
      *(_DWORD *)(a1 + 124) - v4);
  }
  v8 = *(_DWORD *)(a1 + 116);
  if ( (v8 & 0x8000000) != 0 )
  {
    if ( a2 - *(_DWORD *)(*(_QWORD *)(a1 + 720) + 8LL) >= 0 )
    {
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_DWORD *)(a1 + 116) = v8 & 0xF7FFFFFF;
      *(_BYTE *)(a1 + 160) = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        v20 = a1;
        LODWORD(v17) = *(_DWORD *)(a1 + 132);
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)&v20,
          a1,
          *(_DWORD *)(a1 + 124),
          v17);
      }
    }
    else if ( !a4 )
    {
      if ( (*(_BYTE *)(a1 + 609) & 4) != 0 )
      {
        TcpSackRetransmitTcbSend(a1);
      }
      else
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(a1 + 172), *(_QWORD *)(a1 + 24)) )
        {
          TcpUpdatePathInfoTcb(a1, 0LL);
          v16 = *(_DWORD *)(a1 + 116);
        }
        *(_DWORD *)(a1 + 116) = v16 | 0x10000;
        LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpTcbDelay(a1, v15);
        TcpFastRetransmitTcbSend(a1);
      }
      return 0;
    }
    return 1;
  }
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 && *(_BYTE *)(a1 + 160) )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 64LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 72LL) += *(unsigned __int8 *)(a1 + 160);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 76LL);
  }
  *(_WORD *)(a1 + 120) &= ~0x80u;
  v9 = *(_WORD *)(a1 + 120);
  *(_BYTE *)(a1 + 160) = 0;
  return (v9 & 0x600) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)a1);
}
