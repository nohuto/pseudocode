/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C0050804
 * Callers:
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013AD5C (TcpDisconnectLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  ADDRESS_FAMILY v4; // r15
  KSPIN_LOCK v5; // r10
  ADDRESS_FAMILY v6; // di
  int v7; // r8d
  int v8; // edx
  bool v9; // bl
  __int64 v10; // rax
  __int64 v11; // rsi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  unsigned __int16 *v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+68h] [rbp-30h]

  v2 = *((_QWORD *)SpinLock + 65);
  *((_QWORD *)SpinLock + 65) = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v17 = 0LL;
      v18 = 0LL;
      if ( (byte_1C020ACB1 & 2) != 0 )
      {
        v4 = 23;
        v5 = *((_QWORD *)SpinLock + 2);
        v6 = 23;
        v7 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v7 )
        {
          v6 = *(_WORD *)(v5 + 24);
          v5 = *((_QWORD *)SpinLock + 2);
          v4 = *(_WORD *)(v5 + 24);
        }
        v8 = SpinLock[57];
        v9 = v7 != 0;
        LOBYTE(v8) = v7 != 0;
        v10 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v5 + 24),
                v8,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v18 = 0LL;
        v11 = v10;
        v17 = SpinLock;
        v12 = SOCKADDR_SIZE(v6);
        LOBYTE(v13) = v9;
        v14 = v12;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v13,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v15 = SOCKADDR_SIZE(v4);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
          (unsigned int)&v17,
          v15,
          v16,
          v14,
          v11,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *(_QWORD *)(v2 + 8),
      *(unsigned int *)(v2 + 20),
      *(_QWORD *)(v2 + 24));
    FsbFree(v2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
