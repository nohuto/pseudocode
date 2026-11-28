/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C00414E0
 * Callers:
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C013878C (TcpDisconnectLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  ADDRESS_FAMILY v4; // r15
  KSPIN_LOCK v5; // r10
  ADDRESS_FAMILY v6; // bx
  int v7; // r8d
  int v8; // edx
  bool v9; // di
  __int64 v10; // rsi
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = *((_QWORD *)SpinLock + 71);
  *((_QWORD *)SpinLock + 71) = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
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
      v16[0] = SpinLock;
      v16[1] = 0LL;
      v11 = SOCKADDR_SIZE(v6);
      LOBYTE(v12) = v9;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v12, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v14 = SOCKADDR_SIZE(v4);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v16,
        v14,
        v15,
        v13,
        v10,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *(_QWORD *)(v2 + 8),
      *(unsigned int *)(v2 + 20),
      *(_QWORD *)(v2 + 24));
    FsbFree(v2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
