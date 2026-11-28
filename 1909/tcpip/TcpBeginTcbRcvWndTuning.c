/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C00618CC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTryToBeginTcbRcvWndTuning @ 0x1C0061824 (TcpTryToBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0006608 (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C00619B8 (TcpBwStartInboundEstimation.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C4868 (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014D2FC (McTemplateK0qbr0qbr2q.c)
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
  __int64 v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  ADDRESS_FAMILY v20; // r15
  __int64 v21; // rcx
  ADDRESS_FAMILY v22; // bx
  int v23; // r10d
  __int64 v24; // rdx
  bool v25; // di
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rsi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  ADDRESS_FAMILY v35; // r15
  __int64 v36; // rcx
  ADDRESS_FAMILY v37; // bx
  int v38; // r10d
  __int64 v39; // rdx
  bool v40; // di
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rsi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  UCHAR v48; // al
  __int64 v49; // rdx
  __int64 v50; // [rsp+40h] [rbp-20h] BYREF
  __int64 v51; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v50 = 0LL;
      v51 = 0LL;
      if ( (byte_1C020ACB2 & 0x40) != 0 )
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
        v51 = 0LL;
        v14 = v13;
        v50 = a1;
        v15 = SOCKADDR_SIZE(v9);
        LOBYTE(v16) = v12;
        v17 = v15;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v16,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v18 = SOCKADDR_SIZE(v7);
        McTemplateK0qbr0qbr2q(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
          (unsigned int)&v50,
          v18,
          v19,
          v17,
          v14,
          0);
      }
    }
    return 0;
  }
  *(_WORD *)(a1 + 616) |= 0x100u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( *(char *)(a1 + 616) < 0 )
      TcpBwStopInboundEstimation(a1, 0LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v50 = 0LL;
      v51 = 0LL;
      if ( (byte_1C020ACB2 & 0x40) != 0 )
      {
        v20 = 23;
        v21 = *(_QWORD *)(a1 + 16);
        v22 = 23;
        v23 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v23 )
        {
          v22 = *(_WORD *)(v21 + 24);
          v21 = *(_QWORD *)(a1 + 16);
          v20 = *(_WORD *)(v21 + 24);
        }
        v24 = *(_QWORD *)(a1 + 24);
        v25 = v23 != 0;
        v26 = *(_DWORD *)(v24 + 8);
        v27 = *(_QWORD *)(v24 + 16);
        LOBYTE(v24) = v23 != 0;
        v28 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v21 + 24), v24, 1, v27, v26, *(_WORD *)(a1 + 114));
        v51 = 0LL;
        v29 = v28;
        v50 = a1;
        v30 = SOCKADDR_SIZE(v22);
        LOBYTE(v31) = v25;
        v32 = v30;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v31,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v33 = SOCKADDR_SIZE(v20);
        McTemplateK0qbr0qbr2q(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
          (unsigned int)&v50,
          v33,
          v34,
          v32,
          v29,
          0);
      }
    }
    return 0;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL);
  *(_DWORD *)(a1 + 380) = *(_DWORD *)(a1 + 360) + *(_DWORD *)(a1 + 600);
  v5 = *(_BYTE *)(v4 + 24) & 0xFE;
  *(_QWORD *)(v4 + 12) = 0LL;
  *(_DWORD *)(v4 + 20) = 0;
  *(_BYTE *)(v4 + 24) = v5 | 2;
  *(_DWORD *)(v4 + 4) = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v50 = 0LL;
    v51 = 0LL;
    if ( byte_1C020ACB2 < 0 )
    {
      v35 = 23;
      v36 = *(_QWORD *)(a1 + 16);
      v37 = 23;
      v38 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v38 )
      {
        v37 = *(_WORD *)(v36 + 24);
        v36 = *(_QWORD *)(a1 + 16);
        v35 = *(_WORD *)(v36 + 24);
      }
      v39 = *(_QWORD *)(a1 + 24);
      v40 = v38 != 0;
      v41 = *(_DWORD *)(v39 + 8);
      v42 = *(_QWORD *)(v39 + 16);
      LOBYTE(v39) = v38 != 0;
      v43 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v36 + 24), v39, 1, v42, v41, *(_WORD *)(a1 + 114));
      v51 = 0LL;
      v44 = v43;
      v50 = a1;
      v45 = SOCKADDR_SIZE(v37);
      LOBYTE(v46) = v40;
      v47 = v45;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v46,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v48 = SOCKADDR_SIZE(v35);
      McTemplateK0qbr0qbr2q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_BEGIN,
        (unsigned int)&v50,
        v48,
        v49,
        v47,
        v44,
        0);
    }
  }
  return 1;
}
