/*
 * XREFs of TcpTryToStartSynOrRstValidation @ 0x1C0091FCC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 */

void __fastcall TcpTryToStartSynOrRstValidation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ecx
  int v7; // r9d
  int v8; // r10d
  char v9; // dl
  int v10; // r9d
  char v11; // dl
  int v12; // r10d
  ADDRESS_FAMILY v13; // r12
  int v14; // ebp
  ADDRESS_FAMILY v15; // bx
  int v16; // edx
  __int64 v17; // rdi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // r8
  int TimerTcb; // eax
  int v24; // eax
  _QWORD v25[2]; // [rsp+50h] [rbp-58h] BYREF

  v5 = *(_DWORD *)(a1 + 620);
  if ( (v5 & 0x200) == 0 )
  {
    v7 = v5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
    {
      v7 = v5;
      if ( (dword_1C01E9F14 & 0x1000) != 0 )
      {
        v13 = 23;
        v14 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        v15 = 23;
        if ( !v14 )
        {
          v15 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v13 = v15;
        }
        v16 = *(unsigned __int16 *)(a1 + 114);
        LOBYTE(v16) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
        v17 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                v16,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v25[0] = a1;
        v25[1] = 0LL;
        v18 = SOCKADDR_SIZE(v15);
        LOBYTE(v19) = v14;
        v20 = v18;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v19,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v21 = SOCKADDR_SIZE(v13);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INITIATE_SYNRST_VALIDATION,
          (unsigned int)v25,
          a1,
          v21,
          v22,
          v20,
          v17,
          0,
          0);
        v7 = *(_DWORD *)(a1 + 620);
      }
    }
    v8 = 3000;
    *(_DWORD *)(a1 + 620) = v7 | 0x200;
    v9 = -127;
    if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a3), TimerTcb > v8) )
    {
      TcpStartTimerTcbAndTraceInternal(a1, v9, v8, a3, a2, 9);
      v10 = *(_DWORD *)(a1 + 620);
    }
    if ( (v10 & 0x400) == 0 )
    {
      v11 = 4;
      *(_DWORD *)(a1 + 620) = v10 | 0x400;
      v12 = 300000;
      if ( !*(_DWORD *)(a1 + 828) || (v24 = TcpQueryTimerTcb(a1, 4LL, a3), v24 > v12) )
        TcpStartTimerTcbAndTraceInternal(a1, v11, v12, a3, a2, v11);
    }
    *(_DWORD *)(a1 + 116) |= 0x8000u;
    TcpTcbDelay(a1, a2);
  }
}
