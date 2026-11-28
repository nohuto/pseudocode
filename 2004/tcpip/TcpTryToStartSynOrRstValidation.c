/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C011562C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ecx
  int v7; // r9d
  ADDRESS_FAMILY v8; // r12
  __int64 v9; // r10
  ADDRESS_FAMILY v10; // bx
  int v11; // r8d
  bool v12; // di
  char *v13; // rax
  char *v14; // rsi
  UCHAR v15; // al
  int v16; // edx
  int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // r10d
  int TimerTcb; // eax
  int v22; // r9d
  __int64 v23; // rdx
  int v24; // r10d
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-88h]
  GUID v27; // [rsp+50h] [rbp-58h] BYREF

  v5 = *(_DWORD *)(a1 + 692);
  if ( (v5 & 0x100) == 0 )
  {
    v7 = v5;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      *(_QWORD *)v27.Data4 = 0LL;
      v7 = v5;
      if ( (byte_1C0206D45 & 0x10) != 0 )
      {
        v8 = 23;
        v9 = *(_QWORD *)(a1 + 16);
        v10 = 23;
        v11 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v11 )
        {
          v10 = *(_WORD *)(v9 + 24);
          v9 = *(_QWORD *)(a1 + 16);
          v8 = *(_WORD *)(v9 + 24);
        }
        v12 = v11 != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v9 + 24),
                v11 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        *(_QWORD *)v27.Data4 = 0LL;
        v14 = v13;
        *(_QWORD *)&v27.Data1 = a1;
        v15 = SOCKADDR_SIZE(v10);
        LOBYTE(v16) = v12;
        v17 = v15;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v16, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
        LODWORD(v26) = SOCKADDR_SIZE(v8);
        McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INITIATE_SYNRST_VALIDATION,
          &v27,
          a1,
          v26,
          v18,
          v17,
          v14,
          0,
          0);
        v7 = *(_DWORD *)(a1 + 692);
      }
    }
    v19 = 129LL;
    *(_DWORD *)(a1 + 692) = v7 | 0x100;
    v20 = 1000;
    if ( !*(_DWORD *)(a1 + 1056) || (TimerTcb = TcpQueryTimerTcb(a1, 129, a3), TimerTcb > v20) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, v19, (unsigned int)v20, a3, a2, 9);
      v22 = *(_DWORD *)(a1 + 692);
    }
    if ( (v22 & 0x200) == 0 )
    {
      v23 = 4LL;
      *(_DWORD *)(a1 + 692) = v22 | 0x200;
      v24 = 300000;
      if ( !*(_DWORD *)(a1 + 1068) || (v25 = TcpQueryTimerTcb(a1, 4, a3), v25 > v24) )
        TcpStartTimerTcbAndTraceInternal(a1, v23, (unsigned int)v24, a3, a2, v23);
    }
    *(_DWORD *)(a1 + 116) |= 0x2000u;
    TcpTcbDelay(a1, a2);
  }
}
