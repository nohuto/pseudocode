/*
 * XREFs of TcpAbortTcb @ 0x1C006B2FC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C006AE10 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *v5; // rax
  __int64 v6; // rdx
  KSPIN_LOCK v7; // rcx
  int v8; // eax
  int v9; // ecx
  ADDRESS_FAMILY v11; // r15
  int v12; // ebp
  ADDRESS_FAMILY v13; // bx
  __int64 v14; // rdi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v11 = 23;
    v12 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    v13 = 23;
    if ( !v12 )
    {
      v13 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v11 = v13;
    }
    v14 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v20[0] = SpinLock;
    v20[1] = 0LL;
    v15 = SOCKADDR_SIZE(v13);
    LOBYTE(v16) = v12;
    v17 = v15;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v16, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v18 = SOCKADDR_SIZE(v11);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v20,
      v18,
      v19,
      v17,
      v14,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[60] & 2) != 0 || *((_QWORD *)SpinLock + 64) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *((_QWORD *)SpinLock + 64) = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      **((_QWORD **)SpinLock + 64) = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 64) + 8LL) = a2[1];
      v7 = *((_QWORD *)SpinLock + 88);
      if ( v7 && (v8 = *(_DWORD *)(v7 + 80), (v8 & 2) == 0) )
      {
        LOBYTE(v6) = v4;
        *(_DWORD *)(v7 + 80) = v8 | 0x100;
        v9 = DoStateBasedProcessing(v7, v6);
      }
      else
      {
        v9 = 0;
      }
      if ( v9 )
      {
        if ( v9 == 1 )
          TcpOffloadAbortRequest((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        if ( TcpShutdownTcb(SpinLock, -1073741247, 0) )
          TcpDereferenceTcb(SpinLock);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpDereferenceTcb(SpinLock);
      }
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
