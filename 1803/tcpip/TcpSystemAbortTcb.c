/*
 * XREFs of TcpSystemAbortTcb @ 0x1C00F85C0
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C00F3EE0 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C00F8810 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C00FE910 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     OlmNotifySystemAbort @ 0x1C010226C (OlmNotifySystemAbort.c)
 */

void __fastcall TcpSystemAbortTcb(__int64 SpinLock)
{
  __int64 v2; // rdx
  KIRQL v3; // r15
  ADDRESS_FAMILY v4; // r12
  int v5; // r14d
  ADDRESS_FAMILY v6; // bx
  char ProcessId; // si
  char *v8; // rdi
  UCHAR v9; // al
  int v10; // edx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  KSPIN_LOCK *v14; // rcx
  char v15; // [rsp+40h] [rbp-68h]
  GUID v16; // [rsp+60h] [rbp-48h] BYREF

  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 24) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v2 = 512LL;
      if ( (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
      {
        v4 = 23;
        v5 = (*(_DWORD *)(SpinLock + 116) >> 4) & 1;
        if ( v5 )
          v6 = 23;
        else
          v6 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
        if ( !v5 )
          v4 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 640));
        v8 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
               v5 != 0,
               1,
               *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 24) + 16LL),
               *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
               *(_WORD *)(SpinLock + 114));
        *(_QWORD *)&v16.Data1 = SpinLock;
        *(_QWORD *)v16.Data4 = 0LL;
        v9 = SOCKADDR_SIZE(v6);
        LOBYTE(v10) = v5;
        v11 = v9;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(SpinLock + 16),
          v10,
          **(_QWORD **)(SpinLock + 24),
          *(_WORD *)(SpinLock + 112));
        v12 = SOCKADDR_SIZE(v4);
        McTemplateK0qbqbqqqp(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SYSTEM_ABORT_TCB,
          &v16,
          v12,
          v13,
          v11,
          (__int64)v8,
          0,
          ProcessId,
          0,
          SpinLock);
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v2 = 512LL;
    if ( (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v15 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 640));
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = SpinLock;
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYSTEM_ABORT_TCB,
        &v16,
        0,
        0LL,
        0,
        0LL,
        0,
        v15,
        0,
        SpinLock);
    }
  }
  LOBYTE(v2) = v3;
  v14 = (KSPIN_LOCK *)SpinLock;
  if ( (*(_DWORD *)(SpinLock + 116) & 4) != 0 )
  {
    if ( (unsigned int)OlmNotifySystemAbort(SpinLock, v2, 3221226049LL) )
      return;
    *(_DWORD *)(SpinLock + 116) |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    LOBYTE(v2) = v3;
    v14 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v14, v2);
}
