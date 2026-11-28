/*
 * XREFs of TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013A874
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2p @ 0x1C0139668 (McTemplateK0qbr0qbr2p.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C013C840 (TcpReleaseNextGroupDelayedConnections.c)
 */

void __fastcall TcpCreateAndConnectTcbRateLimitCleanupRoutine(__int64 a1, __int64 a2, int a3)
{
  char v3; // di
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  ADDRESS_FAMILY v12; // r15
  __int64 v13; // rcx
  ADDRESS_FAMILY v14; // bx
  int v15; // r10d
  bool v16; // si
  char *v17; // rax
  __int64 *v18; // rdi
  __int64 v19; // rbp
  UCHAR v20; // al
  int v21; // edx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // rdx
  GUID v25; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_BYTE *)(a2 + 83);
  KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = (_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v7 + 8) != a1 + 88 )
    goto LABEL_18;
  v8 = *(_QWORD **)(a1 + 96);
  if ( (_QWORD *)*v8 != v6
    || (*v8 = v7,
        *(_QWORD *)(v7 + 8) = v8,
        *(_QWORD *)(a1 + 96) = a1 + 88,
        *v6 = v6,
        v9 = (_QWORD *)(a1 + 176),
        v10 = *(_QWORD *)(a1 + 176),
        *(_QWORD *)(v10 + 8) != a1 + 176)
    || (v11 = *(_QWORD **)(a1 + 184), (_QWORD *)*v11 != v9) )
  {
LABEL_18:
    __fastfail(3u);
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *v9 = v9;
  if ( v3 == 1 )
  {
    if ( a3 == -1073741536 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
      {
        *(_QWORD *)&v25.Data1 = 0LL;
        *(_QWORD *)v25.Data4 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          v12 = 23;
          v13 = *(_QWORD *)(a1 + 16);
          v14 = 23;
          v15 = *(_DWORD *)(a1 + 116) & 0x10;
          if ( !v15 )
          {
            v14 = *(_WORD *)(v13 + 24);
            v13 = *(_QWORD *)(a1 + 16);
            v12 = *(_WORD *)(v13 + 24);
          }
          v16 = v15 != 0;
          v17 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(v13 + 24),
                  v15 != 0,
                  1,
                  *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)v25.Data4 = 0LL;
          v18 = *(__int64 **)(a1 + 24);
          v19 = (__int64)v17;
          *(_QWORD *)&v25.Data1 = a1;
          v20 = SOCKADDR_SIZE(v14);
          LOBYTE(v21) = v16;
          v22 = v20;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v21, *v18, *(_WORD *)(a1 + 112));
          v23 = SOCKADDR_SIZE(v12);
          McTemplateK0qbr0qbr2p(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RATE_LIMIT_PATH_CANCEL,
            &v25,
            v23,
            v24,
            v22,
            v19,
            (char)v18);
        }
      }
      ++TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) &= ~0x20u;
    }
    else if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
}
