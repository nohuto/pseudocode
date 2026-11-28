/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C00D0A30
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C0050A68 (TcpQueryTimerTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ecx
  int v7; // r9d
  __int64 v8; // rdx
  int v9; // r10d
  int v10; // r9d
  __int64 v11; // rdx
  int v12; // r10d
  ADDRESS_FAMILY v13; // r12
  __int64 v14; // r10
  ADDRESS_FAMILY v15; // bx
  int v16; // r8d
  bool v17; // di
  char *v18; // rax
  __int64 v19; // rsi
  UCHAR v20; // al
  int v21; // edx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // r8
  int TimerTcb; // eax
  int v26; // eax
  __int64 v27; // [rsp+50h] [rbp-58h] BYREF
  __int64 v28; // [rsp+58h] [rbp-50h]

  v5 = *(_DWORD *)(a1 + 644);
  if ( (v5 & 0x100) == 0 )
  {
    v7 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v7 = v5;
      v27 = 0LL;
      v28 = 0LL;
      if ( (byte_1C020ACB5 & 0x10) != 0 )
      {
        v13 = 23;
        v14 = *(_QWORD *)(a1 + 16);
        v15 = 23;
        v16 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v16 )
        {
          v15 = *(_WORD *)(v14 + 24);
          v14 = *(_QWORD *)(a1 + 16);
          v13 = *(_WORD *)(v14 + 24);
        }
        v17 = v16 != 0;
        v18 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v14 + 24),
                v16 != 0,
                1,
                *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v28 = 0LL;
        v19 = (__int64)v18;
        v27 = a1;
        v20 = SOCKADDR_SIZE(v15);
        LOBYTE(v21) = v17;
        v22 = v20;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v21, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        v23 = SOCKADDR_SIZE(v13);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
          (unsigned int)&v27,
          a1,
          v23,
          v24,
          v22,
          v19,
          0,
          0);
        v7 = *(_DWORD *)(a1 + 644);
      }
    }
    v8 = 129LL;
    *(_DWORD *)(a1 + 644) = v7 | 0x100;
    LOBYTE(v9) = -24;
    if ( !*(_DWORD *)(a1 + 984) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v9) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, v8, v9, a3, a2, 9);
      v10 = *(_DWORD *)(a1 + 644);
    }
    if ( (v10 & 0x200) == 0 )
    {
      v11 = 4LL;
      *(_DWORD *)(a1 + 644) = v10 | 0x200;
      LOBYTE(v12) = -32;
      if ( !*(_DWORD *)(a1 + 996) || (v26 = TcpQueryTimerTcb(a1, 4, a3), v26 > v12) )
        TcpStartTimerTcbAndTraceInternal(a1, v11, v12, a3, a2, v11);
    }
    *(_DWORD *)(a1 + 116) |= 0x2000u;
    TcpTcbDelay(a1, a2);
  }
}
