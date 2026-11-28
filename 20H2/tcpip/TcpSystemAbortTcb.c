/*
 * XREFs of TcpSystemAbortTcb @ 0x1C0107824
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C0102F40 (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C0107AA0 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C010DFD0 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0004088 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpAbortTcbDelivery @ 0x1C006499C (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0101D18 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

void __fastcall TcpSystemAbortTcb(_DWORD *SpinLock)
{
  KIRQL v2; // r12
  unsigned __int8 v3; // al
  KSPIN_LOCK v4; // rcx
  char v5; // bl
  ADDRESS_FAMILY v6; // r15
  int v7; // ebx
  ADDRESS_FAMILY v8; // di
  char v9; // bl
  char ProcessId; // bp
  char *v11; // rax
  __int64 v12; // rsi
  UCHAR v13; // al
  int v14; // edx
  int v15; // edi
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // eax
  KSPIN_LOCK *v19; // rcx
  char ProcessStartKey; // [rsp+58h] [rbp-50h]
  GUID v21; // [rsp+60h] [rbp-48h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_QWORD *)SpinLock + 3) )
  {
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      *(_QWORD *)v21.Data4 = 0LL;
      if ( (byte_1C0208D81 & 2) != 0 )
      {
        v6 = 23;
        v7 = SpinLock[29] & 0x10;
        if ( v7 )
          v8 = 23;
        else
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        if ( !v7 )
          v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v9 = v7 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
        v11 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v9,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        *(_QWORD *)v21.Data4 = 0LL;
        v12 = (__int64)v11;
        *(_QWORD *)&v21.Data1 = SpinLock;
        v13 = SOCKADDR_SIZE(v8);
        LOBYTE(v14) = v9;
        v15 = v13;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v14,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v16 = SOCKADDR_SIZE(v6);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SYSTEM_ABORT_TCB,
          &v21,
          v16,
          v17,
          v15,
          v12,
          0,
          ProcessId,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  else if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
  {
    *(_QWORD *)v21.Data4 = 0LL;
    if ( (byte_1C0208D81 & 2) != 0 )
    {
      v3 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 91));
      v4 = *((_QWORD *)SpinLock + 91);
      v5 = v3;
      *(_QWORD *)v21.Data4 = 0LL;
      *(_QWORD *)&v21.Data1 = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v4);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYSTEM_ABORT_TCB,
        &v21,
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
  }
  v18 = SpinLock[29];
  v19 = (KSPIN_LOCK *)SpinLock;
  if ( (v18 & 4) != 0 )
  {
    SpinLock[29] = v18 | 0x400;
    TcpAbortTcbDelivery(SpinLock, -1073741247);
    v19 = (KSPIN_LOCK *)SpinLock;
  }
  KeReleaseSpinLock(v19, v2);
}
