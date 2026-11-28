/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C007FDD4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpKeepAliveTimeout(_DWORD *SpinLock)
{
  unsigned __int8 v1; // dl
  char v3; // cl
  int v4; // edx
  int v5; // ecx
  ADDRESS_FAMILY v7; // r14
  KSPIN_LOCK v8; // rcx
  ADDRESS_FAMILY v9; // di
  int v10; // r10d
  bool v11; // bl
  char *v12; // rax
  __int64 v13; // rsi
  UCHAR v14; // al
  int v15; // edx
  int v16; // edi
  UCHAR v17; // al
  __int64 v18; // rdx
  _DWORD *v19; // [rsp+60h] [rbp-38h] BYREF
  __int64 v20; // [rsp+68h] [rbp-30h]

  v1 = *((_BYTE *)SpinLock + 642);
  if ( v1 >= *((_BYTE *)SpinLock + 679) )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      v20 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v7 = 23;
        v8 = *((_QWORD *)SpinLock + 2);
        v9 = 23;
        v10 = SpinLock[29] & 0x10;
        if ( !v10 )
        {
          v9 = *(_WORD *)(v8 + 24);
          v8 = *((_QWORD *)SpinLock + 2);
          v7 = *(_WORD *)(v8 + 24);
        }
        v11 = v10 != 0;
        v12 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v8 + 24),
                v10 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v20 = 0LL;
        v13 = (__int64)v12;
        v19 = SpinLock;
        v14 = SOCKADDR_SIZE(v9);
        LOBYTE(v15) = v11;
        v16 = v14;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v15,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v17 = SOCKADDR_SIZE(v7);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
          (unsigned int)&v19,
          v17,
          v18,
          v16,
          v13,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 642) = v1 + 1;
    v3 = v1 + 1;
    if ( v1 == 0xFF )
      v3 = -1;
    v4 = SpinLock[173];
    *((_BYTE *)SpinLock + 642) = v3;
    v5 = SpinLock[29] | 0x8000;
    SpinLock[29] = v5;
    if ( (v4 & 0x40) == 0 )
      SpinLock[29] = v5 | 0x40000;
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
