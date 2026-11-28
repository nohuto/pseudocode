/*
 * XREFs of TcpAbortTcbComplete @ 0x1C00F24D0
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C010BF80 (TcpOffloadAbortRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 */

void __fastcall TcpAbortTcbComplete(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  ADDRESS_FAMILY v3; // r15
  int v4; // ebp
  ADDRESS_FAMILY v5; // bx
  char *v6; // rdi
  UCHAR v7; // al
  int v8; // edx
  int v9; // ebx
  UCHAR v10; // al
  __int64 v11; // rdx
  GUID v12; // [rsp+60h] [rbp-38h] BYREF

  v1 = SpinLock[64];
  if ( v1 )
  {
    SpinLock[64] = 0LL;
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v3 = 23;
      v4 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      v5 = 23;
      if ( !v4 )
      {
        v5 = *(_WORD *)(SpinLock[2] + 24);
        v3 = v5;
      }
      v6 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(SpinLock[2] + 24),
             ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
             1,
             *(const IN_ADDR **)(SpinLock[3] + 16),
             *(_DWORD *)(SpinLock[3] + 8),
             *((_WORD *)SpinLock + 57));
      *(_QWORD *)&v12.Data1 = SpinLock;
      *(_QWORD *)v12.Data4 = 0LL;
      v7 = SOCKADDR_SIZE(v5);
      LOBYTE(v8) = v4;
      v9 = v7;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v8, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v10 = SOCKADDR_SIZE(v3);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_COMPLETE,
        &v12,
        v10,
        v11,
        v9,
        (__int64)v6,
        0,
        0,
        0,
        (char)SpinLock);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v1)(*(_QWORD *)(v1 + 8), 0LL, 0LL);
    FsbFree(v1);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
