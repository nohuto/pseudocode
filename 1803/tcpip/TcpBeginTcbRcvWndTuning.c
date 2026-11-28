/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C0091E90
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C006E40C (TcpBwStartInboundEstimation.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     McTemplateK0qbqbq @ 0x1C01104CC (McTemplateK0qbqbq.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1, int a2)
{
  __int64 v4; // rcx
  char v5; // al
  __int64 v7; // r11
  ADDRESS_FAMILY v8; // r14
  ADDRESS_FAMILY v9; // bx
  int v10; // r15d
  __int64 v11; // rdi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  __int64 v17; // rdi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  ADDRESS_FAMILY v24; // r14
  ADDRESS_FAMILY v25; // bx
  int v26; // r15d
  __int64 v27; // rcx
  ADDRESS_FAMILY v28; // r14
  ADDRESS_FAMILY v29; // bx
  int v30; // r15d
  __int64 v31; // rdi
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ebx
  UCHAR v35; // al
  __int64 v36; // rdx
  __int64 v37; // [rsp+40h] [rbp-20h] BYREF
  __int64 v38; // [rsp+48h] [rbp-18h]

  if ( !TcpBwStartInboundEstimation(a1, 0) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      v8 = 23;
      v9 = 23;
      v10 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( !v10 )
      {
        v9 = *(_WORD *)(v7 + 24);
        v8 = v9;
      }
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v7 + 24),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v37 = a1;
      v38 = 0LL;
      v12 = SOCKADDR_SIZE(v9);
      LOBYTE(v13) = v10;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v13,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v15 = SOCKADDR_SIZE(v8);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
        (unsigned int)&v37,
        v15,
        v16,
        v14,
        v11,
        0);
    }
    return 0;
  }
  *(_WORD *)(a1 + 592) |= 0x100u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( *(char *)(a1 + 592) < 0 )
      TcpBwStopInboundEstimation(a1, 0LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 16);
      v24 = 23;
      v25 = 23;
      v26 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( !v26 )
      {
        v25 = *(_WORD *)(v23 + 24);
        v24 = v25;
      }
      v17 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v23 + 24),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v37 = a1;
      v38 = 0LL;
      v18 = SOCKADDR_SIZE(v25);
      LOBYTE(v19) = v26;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v19,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v21 = SOCKADDR_SIZE(v24);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
        (unsigned int)&v37,
        v21,
        v22,
        v20,
        v17,
        0);
    }
    return 0;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 64LL);
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 344) + *(_DWORD *)(a1 + 576);
  v5 = *(_BYTE *)(v4 + 24);
  *(_DWORD *)(v4 + 12) = 0;
  *(_DWORD *)(v4 + 16) = 0;
  *(_DWORD *)(v4 + 20) = 0;
  *(_BYTE *)(v4 + 24) = v5 & 0xFC | 2;
  *(_DWORD *)(v4 + 8) = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v27 = *(_QWORD *)(a1 + 16);
    v28 = 23;
    v29 = 23;
    v30 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( !v30 )
    {
      v29 = *(_WORD *)(v27 + 24);
      v28 = v29;
    }
    v31 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v27 + 24),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v37 = a1;
    v38 = 0LL;
    v32 = SOCKADDR_SIZE(v29);
    LOBYTE(v33) = v30;
    v34 = v32;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v33,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v35 = SOCKADDR_SIZE(v28);
    McTemplateK0qbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_AUTOTUNING_BEGIN,
      (unsigned int)&v37,
      v35,
      v36,
      v34,
      v31,
      0);
  }
  return 1;
}
