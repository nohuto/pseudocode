/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C00D8028
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ecx
  int v7; // r9d
  char v8; // dl
  int v9; // r10d
  int v10; // r9d
  char v11; // dl
  int v12; // r10d
  ADDRESS_FAMILY v13; // r12
  __int64 v14; // r10
  ADDRESS_FAMILY v15; // bx
  int v16; // r8d
  int v17; // edx
  bool v18; // di
  __int64 v19; // rsi
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // r8
  int TimerTcb; // eax
  int v26; // eax
  _QWORD v27[2]; // [rsp+50h] [rbp-58h] BYREF

  v5 = *(_DWORD *)(a1 + 692);
  if ( (v5 & 0x100) == 0 )
  {
    v7 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v7 = v5;
      if ( (byte_1C0206F35 & 0x10) != 0 )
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
        v17 = *(unsigned __int16 *)(a1 + 114);
        v18 = v16 != 0;
        LOBYTE(v17) = v16 != 0;
        v19 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v14 + 24),
                v17,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v27[0] = a1;
        v27[1] = 0LL;
        v20 = SOCKADDR_SIZE(v15);
        LOBYTE(v21) = v18;
        v22 = v20;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v21,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v23 = SOCKADDR_SIZE(v13);
        McTemplateK0pqbr1qbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
          (unsigned int)v27,
          a1,
          v23,
          v24,
          v22,
          v19,
          0,
          0);
        v7 = *(_DWORD *)(a1 + 692);
      }
    }
    v8 = -127;
    *(_DWORD *)(a1 + 692) = v7 | 0x100;
    v9 = 3000;
    if ( !*(_DWORD *)(a1 + 1024) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a3), TimerTcb > v9) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, v8, v9, a3, a2, 9);
      v10 = *(_DWORD *)(a1 + 692);
    }
    if ( (v10 & 0x200) == 0 )
    {
      v11 = 4;
      *(_DWORD *)(a1 + 692) = v10 | 0x200;
      v12 = 300000;
      if ( !*(_DWORD *)(a1 + 1036) || (v26 = TcpQueryTimerTcb(a1, 4LL, a3), v26 > v12) )
        TcpStartTimerTcbAndTraceInternal(a1, v11, v12, a3, a2, v11);
    }
    *(_DWORD *)(a1 + 116) |= 0x2000u;
    TcpTcbDelay(a1, a2);
  }
}
