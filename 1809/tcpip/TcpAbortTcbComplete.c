/*
 * XREFs of TcpAbortTcbComplete @ 0x1C01376D4
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpAbortTcbComplete(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  ADDRESS_FAMILY v3; // r15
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

  v1 = SpinLock[72];
  if ( v1 )
  {
    SpinLock[72] = 0LL;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v3 = 23;
      v4 = SpinLock[2];
      v5 = 23;
      v6 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v6 )
      {
        v5 = *(_WORD *)(v4 + 24);
        v4 = SpinLock[2];
        v3 = *(_WORD *)(v4 + 24);
      }
      v7 = v6 != 0;
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v4 + 24),
             v6 != 0,
             1,
             *(_QWORD *)(SpinLock[3] + 16),
             *(_DWORD *)(SpinLock[3] + 8),
             *((_WORD *)SpinLock + 57));
      *(_QWORD *)&v14.Data1 = SpinLock;
      *(_QWORD *)v14.Data4 = 0LL;
      v9 = SOCKADDR_SIZE(v5);
      LOBYTE(v10) = v7;
      v11 = v9;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v10, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v12 = SOCKADDR_SIZE(v3);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_COMPLETE,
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
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v1)(*(_QWORD *)(v1 + 8), 0LL, 0LL);
    FsbFree(v1);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
