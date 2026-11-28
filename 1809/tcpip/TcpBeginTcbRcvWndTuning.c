/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C00E00AC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0093D18 (TcpTryToBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C005E8DC (TcpBwStartInboundEstimation.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpBwStopInboundEstimation @ 0x1C00D81FC (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014A538 (McTemplateK0qbr0qbr2q.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1, int a2)
{
  __int64 v4; // rcx
  char v5; // al
  ADDRESS_FAMILY v7; // r15
  __int64 v8; // r10
  ADDRESS_FAMILY v9; // bx
  int v10; // r8d
  int v11; // edx
  bool v12; // di
  __int64 v13; // rsi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  ADDRESS_FAMILY v19; // r15
  __int64 v20; // rcx
  ADDRESS_FAMILY v21; // bx
  int v22; // r10d
  __int64 v23; // rdx
  bool v24; // di
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rsi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  ADDRESS_FAMILY v33; // r15
  __int64 v34; // rcx
  ADDRESS_FAMILY v35; // bx
  int v36; // r10d
  __int64 v37; // rdx
  bool v38; // di
  int v39; // eax
  __int64 v40; // r9
  __int64 v41; // rsi
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // ebx
  UCHAR v45; // al
  __int64 v46; // rdx
  __int64 v47; // [rsp+40h] [rbp-20h] BYREF
  __int64 v48; // [rsp+48h] [rbp-18h]

  if ( !TcpBwStartInboundEstimation(a1, 0) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F32 & 0x40) != 0 )
    {
      v7 = 23;
      v8 = *(_QWORD *)(a1 + 16);
      v9 = 23;
      v10 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v10 )
      {
        v9 = *(_WORD *)(v8 + 24);
        v8 = *(_QWORD *)(a1 + 16);
        v7 = *(_WORD *)(v8 + 24);
      }
      v11 = *(unsigned __int16 *)(a1 + 114);
      v12 = v10 != 0;
      LOBYTE(v11) = v10 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v8 + 24),
              v11,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v47 = a1;
      v48 = 0LL;
      v14 = SOCKADDR_SIZE(v9);
      LOBYTE(v15) = v12;
      v16 = v14;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v15,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v17 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
        (unsigned int)&v47,
        v17,
        v18,
        v16,
        v13,
        0);
    }
    return 0;
  }
  *(_WORD *)(a1 + 664) |= 0x100u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( *(char *)(a1 + 664) < 0 )
      TcpBwStopInboundEstimation(a1, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F32 & 0x40) != 0 )
    {
      v19 = 23;
      v20 = *(_QWORD *)(a1 + 16);
      v21 = 23;
      v22 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v22 )
      {
        v21 = *(_WORD *)(v20 + 24);
        v20 = *(_QWORD *)(a1 + 16);
        v19 = *(_WORD *)(v20 + 24);
      }
      v23 = *(_QWORD *)(a1 + 24);
      v24 = v22 != 0;
      v25 = *(_DWORD *)(v23 + 8);
      v26 = *(_QWORD *)(v23 + 16);
      LOBYTE(v23) = v22 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v20 + 24), v23, 1, v26, v25, *(_WORD *)(a1 + 114));
      v47 = a1;
      v48 = 0LL;
      v28 = SOCKADDR_SIZE(v21);
      LOBYTE(v29) = v24;
      v30 = v28;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v29,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v31 = SOCKADDR_SIZE(v19);
      McTemplateK0qbr0qbr2q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
        (unsigned int)&v47,
        v31,
        v32,
        v30,
        v27,
        0);
    }
    return 0;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 64LL);
  *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 408) + *(_DWORD *)(a1 + 648);
  v5 = *(_BYTE *)(v4 + 24);
  *(_DWORD *)(v4 + 12) = 0;
  *(_DWORD *)(v4 + 16) = 0;
  *(_DWORD *)(v4 + 20) = 0;
  *(_BYTE *)(v4 + 24) = v5 & 0xFC | 2;
  *(_DWORD *)(v4 + 8) = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && byte_1C0206F32 < 0 )
  {
    v33 = 23;
    v34 = *(_QWORD *)(a1 + 16);
    v35 = 23;
    v36 = *(_DWORD *)(a1 + 116) & 0x10;
    if ( !v36 )
    {
      v35 = *(_WORD *)(v34 + 24);
      v34 = *(_QWORD *)(a1 + 16);
      v33 = *(_WORD *)(v34 + 24);
    }
    v37 = *(_QWORD *)(a1 + 24);
    v38 = v36 != 0;
    v39 = *(_DWORD *)(v37 + 8);
    v40 = *(_QWORD *)(v37 + 16);
    LOBYTE(v37) = v36 != 0;
    v41 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v34 + 24), v37, 1, v40, v39, *(_WORD *)(a1 + 114));
    v47 = a1;
    v48 = 0LL;
    v42 = SOCKADDR_SIZE(v35);
    LOBYTE(v43) = v38;
    v44 = v42;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v43,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v45 = SOCKADDR_SIZE(v33);
    McTemplateK0qbr0qbr2q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_AUTOTUNING_BEGIN,
      (unsigned int)&v47,
      v45,
      v46,
      v44,
      v41,
      0);
  }
  return 1;
}
