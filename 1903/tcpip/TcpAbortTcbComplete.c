/*
 * XREFs of TcpAbortTcbComplete @ 0x1C013A288
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpAbortTcbComplete(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  ADDRESS_FAMILY v3; // r15
  KSPIN_LOCK v4; // r10
  ADDRESS_FAMILY v5; // di
  int v6; // r8d
  bool v7; // bl
  char *v8; // rax
  __int64 v9; // rsi
  UCHAR v10; // al
  int v11; // edx
  int v12; // edi
  UCHAR v13; // al
  __int64 v14; // rdx
  GUID v15; // [rsp+60h] [rbp-38h] BYREF

  v1 = SpinLock[66];
  if ( v1 )
  {
    SpinLock[66] = 0LL;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
    {
      *(_QWORD *)&v15.Data1 = 0LL;
      *(_QWORD *)v15.Data4 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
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
               *(__int128 **)(SpinLock[3] + 16),
               *(_DWORD *)(SpinLock[3] + 8),
               *((_WORD *)SpinLock + 57));
        *(_QWORD *)v15.Data4 = 0LL;
        v9 = (__int64)v8;
        *(_QWORD *)&v15.Data1 = SpinLock;
        v10 = SOCKADDR_SIZE(v5);
        LOBYTE(v11) = v7;
        v12 = v10;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v11, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v13 = SOCKADDR_SIZE(v3);
        McTemplateK0qbr0qbr2qqqpx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ABORT_TCB_COMPLETE,
          &v15,
          v13,
          v14,
          v12,
          v9,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v1)(*(_QWORD *)(v1 + 8), 0LL, 0LL);
    FsbFree(v1);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
