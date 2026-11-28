/*
 * XREFs of TcpConnectTimeout @ 0x1C0137D74
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

char __fastcall TcpConnectTimeout(_DWORD *SpinLock)
{
  ADDRESS_FAMILY v3; // r14
  KSPIN_LOCK v4; // r10
  ADDRESS_FAMILY v5; // bx
  int v6; // r8d
  bool v7; // di
  char *v8; // rsi
  UCHAR v9; // al
  int v10; // edx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  GUID v14; // [rsp+60h] [rbp-38h] BYREF

  if ( SpinLock[27] != 2 )
    return 1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F31 & 2) != 0 )
  {
    v3 = 23;
    v4 = *((_QWORD *)SpinLock + 2);
    v5 = 23;
    v6 = SpinLock[29] & 0x10;
    if ( !v6 )
    {
      v5 = *(_WORD *)(v4 + 24);
      v4 = *((_QWORD *)SpinLock + 2);
      v3 = *(_WORD *)(v4 + 24);
    }
    v7 = v6 != 0;
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(v4 + 24),
           v6 != 0,
           1,
           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
           *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
           *((_WORD *)SpinLock + 57));
    *(_QWORD *)&v14.Data1 = SpinLock;
    *(_QWORD *)v14.Data4 = 0LL;
    v9 = SOCKADDR_SIZE(v5);
    LOBYTE(v10) = v7;
    v11 = v9;
    InetFormatLocalSockAddrAtDispatchLevel(
      *((_QWORD *)SpinLock + 2),
      v10,
      **((_QWORD **)SpinLock + 3),
      *((_WORD *)SpinLock + 56));
    v12 = SOCKADDR_SIZE(v3);
    McTemplateK0qbr0qbr2qqqpx(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_TIMEOUT,
      &v14,
      v12,
      v13,
      v11,
      (__int64)v8,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
