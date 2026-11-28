/*
 * XREFs of TcpSystemAbortTcb @ 0x1C013C2A4
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C00D8C5C (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C013C520 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01422A4 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock)
{
  KIRQL v2; // r12
  unsigned __int8 v3; // al
  KSPIN_LOCK v4; // rcx
  char v5; // bl
  ADDRESS_FAMILY v6; // r15
  int v7; // ebx
  ADDRESS_FAMILY v8; // r13
  char ProcessId; // bp
  char *v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // ebx
  int v14; // r9d
  __int64 v15; // rdx
  int v16; // eax
  KSPIN_LOCK *v17; // rcx
  char ProcessStartKey; // [rsp+58h] [rbp-50h]
  GUID v19; // [rsp+60h] [rbp-48h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v6 = 23;
      v7 = SpinLock[29] & 0x10;
      if ( v7 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v7 )
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v7 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)&v19.Data1 = SpinLock;
      *(_QWORD *)v19.Data4 = 0LL;
      v11 = SOCKADDR_SIZE(v8);
      LOBYTE(v12) = v7 != 0;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v12,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v14 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYSTEM_ABORT_TCB,
        &v19,
        v14,
        v15,
        v13,
        (__int64)v10,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        0);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
         && (byte_1C0206F31 & 2) != 0 )
  {
    v3 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 89));
    v4 = *((_QWORD *)SpinLock + 89);
    v5 = v3;
    *(_QWORD *)&v19.Data1 = SpinLock;
    *(_QWORD *)v19.Data4 = 0LL;
    ProcessStartKey = PsGetProcessStartKey(v4);
    McTemplateK0qbr0qbr2qqqpx(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SYSTEM_ABORT_TCB,
      &v19,
      0,
      0LL,
      0,
      0LL,
      0,
      v5,
      0,
      (char)SpinLock,
      ProcessStartKey);
  }
  v16 = SpinLock[29];
  v17 = (KSPIN_LOCK *)SpinLock;
  if ( (v16 & 4) != 0 )
  {
    SpinLock[29] = v16 | 0x400;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v17 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v17, v2);
}
