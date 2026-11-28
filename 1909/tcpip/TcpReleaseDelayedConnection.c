/*
 * XREFs of TcpReleaseDelayedConnection @ 0x1C013C518
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C013C840 (TcpReleaseNextGroupDelayedConnections.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     McTemplateK0qbr0qbr2p @ 0x1C0139668 (McTemplateK0qbr0qbr2p.c)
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
  ADDRESS_FAMILY v11; // bx
  __int64 v12; // rcx
  int v13; // r10d
  ADDRESS_FAMILY v14; // r12
  bool v15; // si
  char *v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rbp
  UCHAR v19; // al
  int v20; // edx
  int v21; // ebx
  UCHAR v22; // al
  __int64 v23; // rdx
  ADDRESS_FAMILY v24; // di
  __int64 v25; // rcx
  int v26; // r8d
  bool v27; // bl
  char *v28; // rax
  __int64 v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // rdx
  GUID v36; // [rsp+60h] [rbp-48h] BYREF

  v2 = (_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v4 + 8) != a1 + 88
    || (v6 = *(_QWORD **)(a1 + 96), (_QWORD *)*v6 != v2)
    || (*v6 = v4,
        *(_QWORD *)(v4 + 8) = v6,
        v7 = (_QWORD *)(a1 + 176),
        v8 = *(_QWORD *)(a1 + 176),
        *(_QWORD *)(v8 + 8) != a1 + 176)
    || (v9 = *(_QWORD **)(a1 + 184), (_QWORD *)*v9 != v7) )
  {
    __fastfail(3u);
  }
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
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      *(_QWORD *)&v36.Data1 = 0LL;
      *(_QWORD *)v36.Data4 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v11 = 23;
        v12 = *(_QWORD *)(a1 + 16);
        v13 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( v13 )
        {
          v14 = 23;
        }
        else
        {
          v11 = *(_WORD *)(v12 + 24);
          v12 = *(_QWORD *)(a1 + 16);
          v14 = *(_WORD *)(v12 + 24);
        }
        v15 = v13 != 0;
        v16 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v12 + 24),
                v13 != 0,
                1,
                *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        *(_QWORD *)v36.Data4 = 0LL;
        v17 = *(__int64 **)(a1 + 24);
        v18 = (__int64)v16;
        *(_QWORD *)&v36.Data1 = a1;
        v19 = SOCKADDR_SIZE(v11);
        LOBYTE(v20) = v15;
        v21 = v19;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v20, *v17, *(_WORD *)(a1 + 112));
        v22 = SOCKADDR_SIZE(v14);
        McTemplateK0qbr0qbr2p(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RATE_LIMIT_PATH_RELEASE,
          &v36,
          v22,
          v23,
          v21,
          v18,
          (char)v17);
      }
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x20u;
    *(_BYTE *)(*(_QWORD *)(a1 + 520) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    *(_QWORD *)&v36.Data1 = 0LL;
    *(_QWORD *)v36.Data4 = 0LL;
    if ( Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v24 = 23;
      v25 = *(_QWORD *)(a1 + 16);
      v26 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v26 )
      {
        v24 = *(_WORD *)(v25 + 24);
        v25 = *(_QWORD *)(a1 + 16);
        v10 = *(_WORD *)(v25 + 24);
      }
      v27 = v26 != 0;
      v28 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v25 + 24),
              v26 != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v36.Data4 = 0LL;
      v29 = (__int64)v28;
      *(_QWORD *)&v36.Data1 = a1;
      v30 = SOCKADDR_SIZE(v24);
      LOBYTE(v31) = v27;
      v32 = v30;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v31, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v33 = SOCKADDR_SIZE(v10);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_RATE_LIMIT_RELEASE,
        &v36,
        v33,
        v34,
        v32,
        v29,
        0,
        0,
        0,
        0,
        0);
    }
  }
  return NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 536);
}
