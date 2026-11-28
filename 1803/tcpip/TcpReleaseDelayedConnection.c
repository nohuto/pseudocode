/*
 * XREFs of TcpReleaseDelayedConnection @ 0x1C00F5E74
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C00F6180 (TcpReleaseNextGroupDelayedConnections.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbp @ 0x1C00F1E24 (McTemplateK0qbqbp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpReleaseDelayedConnection(__int64 a1, char a2)
{
  _QWORD *v2; // rax
  __int64 v4; // r8
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  ADDRESS_FAMILY v10; // r15
  __int64 v11; // rcx
  ADDRESS_FAMILY v12; // bx
  int v13; // r14d
  ADDRESS_FAMILY v14; // r12
  char *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rsi
  UCHAR v18; // al
  int v19; // edx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  ADDRESS_FAMILY v24; // bx
  int v25; // esi
  char *v26; // rdi
  UCHAR v27; // al
  int v28; // edx
  int v29; // ebx
  UCHAR v30; // al
  __int64 v31; // rdx
  GUID v33; // [rsp+60h] [rbp-48h] BYREF

  v2 = (_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v4 + 8) != a1 + 88 || (v6 = *(_QWORD **)(a1 + 96), (_QWORD *)*v6 != v2) )
    __fastfail(3u);
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  v7 = (_QWORD *)(a1 + 176);
  v8 = *(_QWORD *)(a1 + 176);
  if ( *(_QWORD *)(v8 + 8) != a1 + 176 || (v9 = *(_QWORD **)(a1 + 184), (_QWORD *)*v9 != v7) )
    __fastfail(3u);
  *v9 = v8;
  v10 = 23;
  *(_QWORD *)(v8 + 8) = v9;
  v2[1] = v2;
  *v2 = v2;
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *v7 = v7;
  if ( a2 == 1 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v12 = 23;
      v13 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v13 )
      {
        v14 = 23;
      }
      else
      {
        v12 = *(_WORD *)(v11 + 24);
        v14 = v12;
      }
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v11 + 24),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v16 = *(__int64 **)(a1 + 24);
      v17 = (__int64)v15;
      *(_QWORD *)&v33.Data1 = a1;
      *(_QWORD *)v33.Data4 = 0LL;
      v18 = SOCKADDR_SIZE(v12);
      LOBYTE(v19) = v13;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v19, *v16, *(_WORD *)(a1 + 112));
      v21 = SOCKADDR_SIZE(v14);
      McTemplateK0qbqbp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RATE_LIMIT_PATH_RELEASE,
        &v33,
        v21,
        v22,
        v20,
        v17,
        (char)v16);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x20u;
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 16);
    v24 = 23;
    v25 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( !v25 )
    {
      v24 = *(_WORD *)(v23 + 24);
      v10 = v24;
    }
    v26 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v23 + 24),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    *(_QWORD *)&v33.Data1 = a1;
    *(_QWORD *)v33.Data4 = 0LL;
    v27 = SOCKADDR_SIZE(v24);
    LOBYTE(v28) = v25;
    v29 = v27;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v28, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v30 = SOCKADDR_SIZE(v10);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_RATE_LIMIT_RELEASE,
      &v33,
      v30,
      v31,
      v29,
      (__int64)v26,
      0,
      0,
      0,
      0);
  }
  return NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 512);
}
