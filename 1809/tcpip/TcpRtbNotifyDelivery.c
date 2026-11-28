/*
 * XREFs of TcpRtbNotifyDelivery @ 0x1C0030E24
 * Callers:
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00DF054 (TcpRoundTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C0136084 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014A538 (McTemplateK0qbr0qbr2q.c)
 */

__int64 __fastcall TcpRtbNotifyDelivery(__int64 a1, int a2)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rdi
  KSPIN_LOCK v7; // rbx
  unsigned int *v8; // rdi
  __int64 result; // rax
  unsigned int v10; // edx
  ADDRESS_FAMILY v11; // r15
  __int64 v12; // rcx
  ADDRESS_FAMILY v13; // di
  int v14; // r8d
  __int64 v15; // rdx
  bool v16; // si
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rbp
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // edi
  UCHAR v23; // al
  __int64 v24; // rdx
  _QWORD v25[2]; // [rsp+40h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    LODWORD(v7) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_338beb27c01c3021888c03026e318916_Traceguids, a1, a2);
  }
  v8 = *(unsigned int **)(*(_QWORD *)(a1 + 768) + 56LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 30LL, &WPP_98c126f250a23f73d8074bf32242b6cd_Traceguids, a1);
  }
  result = TcpBwManageTrackedData(a1, v8, v7);
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 768) + 64LL) + 4LL) += a2;
    v10 = *(_DWORD *)(a1 + 648);
    *(_DWORD *)(a1 + 404) += a2;
    result = v10 >> 2;
    if ( *(_DWORD *)(a1 + 404) > (unsigned int)result )
    {
      result = *(_DWORD *)(a1 + 600) >> 3;
      if ( (int)v7 - (int)result - *(_DWORD *)(a1 + 400) < 0 )
      {
        *(_DWORD *)(a1 + 648) = 2 * v10;
        result = TcpRoundTcbRcvWnd(a1);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
          && (byte_1C0206F32 & 0x10) != 0 )
        {
          v11 = 23;
          v12 = *(_QWORD *)(a1 + 16);
          v13 = 23;
          v14 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( !v14 )
          {
            v13 = *(_WORD *)(v12 + 24);
            v12 = *(_QWORD *)(a1 + 16);
            v11 = *(_WORD *)(v12 + 24);
          }
          v15 = *(_QWORD *)(a1 + 24);
          v16 = v14 != 0;
          v17 = *(_DWORD *)(v15 + 8);
          v18 = *(_QWORD *)(v15 + 16);
          LOBYTE(v15) = v14 != 0;
          v19 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(v12 + 24),
                  v15,
                  1,
                  v18,
                  v17,
                  *(_WORD *)(a1 + 114));
          v25[0] = a1;
          v25[1] = 0LL;
          v20 = SOCKADDR_SIZE(v13);
          LOBYTE(v21) = v16;
          v22 = v20;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v21,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v23 = SOCKADDR_SIZE(v11);
          result = McTemplateK0qbr0qbr2q(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
                     (unsigned int)v25,
                     v23,
                     v24,
                     v22,
                     v19,
                     *(_DWORD *)(a1 + 648));
        }
      }
      *(_DWORD *)(a1 + 404) = 0;
      *(_DWORD *)(a1 + 400) = v7;
    }
  }
  return result;
}
