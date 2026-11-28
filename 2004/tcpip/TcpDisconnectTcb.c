/*
 * XREFs of TcpDisconnectTcb @ 0x1C00053B8
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0005370 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C00F04F0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003700 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C009D2C0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F0EBC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FD80C (McTemplateK0pqp_EtwWriteTransfer.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100594 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pxz_EtwWriteTransfer @ 0x1C01011C0 (McTemplateK0pxz_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, __int64 a2, char a3)
{
  int v3; // r13d
  int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // esi
  __int16 v10; // cx
  __int64 v11; // r9
  KSPIN_LOCK v12; // rsi
  int v13; // r15d
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 LockArray_high; // r13
  __int64 v18; // rcx
  int v19; // eax
  KIRQL v20; // al
  int v21; // r9d
  int v22; // r15d
  __int128 *v23; // r8
  int v24; // eax
  __int64 v25; // rbx
  char *v26; // r15
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  KIRQL NewIrqla; // [rsp+70h] [rbp-90h]
  _QWORD v30[11]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v33; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v34; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v35[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v36[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v37[2]; // [rsp+130h] [rbp+30h] BYREF

  v3 = 0;
  v30[0] = 0LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
      && (byte_1C0206D41 & 2) != 0 )
    {
      v35[1] = 0LL;
      v35[0] = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v35,
        SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_8;
  }
  v10 = *(_WORD *)(SpinLock + 690);
  if ( (v10 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( dword_1C01FECA4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
      && (byte_1C0206D43 & 1) != 0 )
    {
      v36[1] = 0LL;
      v36[0] = SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v36,
        SpinLock,
        1,
        a2);
    }
    goto LABEL_8;
  }
  if ( a3 && (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0) && (byte_1C0206D41 & 2) != 0 )
    {
      v37[1] = 0LL;
      v37[0] = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v37,
        SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
LABEL_22:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
LABEL_8:
    v9 = -1073741436;
    goto LABEL_92;
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0) )
  {
    v31 = 0LL;
    if ( (byte_1C0206D41 & 2) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 40);
      v31 = (unsigned __int64)SpinLock;
      McTemplateK0pxz_EtwWriteTransfer((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v7, (unsigned int)&v31, v11);
    }
  }
  if ( *(_QWORD *)(SpinLock + 568) )
    goto LABEL_22;
  if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock + 692) & 0x800) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
    v12 = *(_QWORD *)(SpinLock + 760);
    if ( (*(_DWORD *)(v12 + 32) & 0x200) == 0 )
      v3 = InitializeEndpointContextFromParentContext(*(_QWORD *)(SpinLock + 760));
    if ( v3 >= 0 )
      v13 = WfpStreamInspectDisconnect(v12, a2, v30);
    else
      v13 = 0;
    if ( dword_1C01FECA4 == 1 )
    {
      v32 = 0LL;
      if ( (byte_1C0206D4B & 0x10) != 0 )
      {
        v32 = (unsigned __int64)SpinLock;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v32,
          SpinLock,
          v12,
          1,
          v13,
          v3);
      }
    }
    if ( v13 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v13 != 2 )
        TcpDereferenceTcb(SpinLock);
      v9 = 259;
      if ( v13 != 2 )
        v9 = -1073741790;
      goto LABEL_92;
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
  }
  v14 = *(_DWORD *)(SpinLock + 108);
  if ( ((v14 - 3) & 0xFFFFFFFA) != 0 || v14 == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
      v9 = -1073741299;
    else
      v9 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
    goto LABEL_92;
  }
  v15 = FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *(_QWORD *)(SpinLock + 568) = v15;
  if ( !v15 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    v9 = -1073741801;
    goto LABEL_92;
  }
  *(_OWORD *)v15 = 0LL;
  v9 = 259;
  *(_OWORD *)(v15 + 16) = 0LL;
  *(_QWORD *)(v15 + 32) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + 192 * LockArray_high + 16);
  **(_QWORD **)(SpinLock + 568) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(SpinLock + 568) + 8LL) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 20LL) = 259;
  *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 16LL) = 1;
  v18 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v16 = v18 / -10000;
    *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 32LL) = v18 / -10000;
  }
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(&v30[1], 0, 0x50uLL);
    ++*(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 16LL);
    v30[1] = TcpDisconnectTcbSendRequestComplete;
    v30[2] = *(_QWORD *)(SpinLock + 568);
    v30[4] = *(_QWORD *)(a2 + 24);
    LODWORD(v30[5]) = *(_DWORD *)(a2 + 32);
    v30[6] = *(_QWORD *)(a2 + 40);
    v19 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, 0, 1);
    if ( v19 < 0 )
    {
      TcpDisconnectTcbSendRequestComplete(v30[2], (unsigned int)v19, 0LL);
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      NewIrqla = v20;
      if ( *(_QWORD *)(SpinLock + 568) )
      {
        TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
        v20 = NewIrqla;
      }
      LOBYTE(v16) = v20;
      goto LABEL_63;
    }
    LOBYTE(v16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    NewIrql = v16;
    if ( (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
    {
LABEL_63:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v16);
      goto LABEL_92;
    }
  }
  v21 = *(_DWORD *)(SpinLock + 108);
  if ( (unsigned int)(v21 - 3) <= 1 )
  {
    v22 = 5;
    if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 690) & 0x200) == 0 )
      goto LABEL_78;
    v34 = 0LL;
    if ( (byte_1C0206D41 & 4) == 0 )
      goto LABEL_78;
    v23 = &v34;
    v34 = (unsigned __int64)SpinLock;
    goto LABEL_77;
  }
  if ( v21 == 7 )
  {
    v22 = 9;
    if ( dword_1C01FECA4 != 1 || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 690) & 0x200) == 0 )
      goto LABEL_78;
    v33 = 0LL;
    if ( (byte_1C0206D41 & 4) == 0 )
      goto LABEL_78;
    v23 = &v33;
    v33 = (unsigned __int64)SpinLock;
    v21 = 7;
LABEL_77:
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (_DWORD)v23,
      v21,
      v22,
      *(_DWORD *)(SpinLock + 128),
      SpinLock);
LABEL_78:
    *(_DWORD *)(SpinLock + 108) = v22;
  }
  v24 = *(_DWORD *)(SpinLock + 116);
  if ( (v24 & 0x200000) != 0 )
  {
    **(_BYTE **)(SpinLock + 440) |= 8u;
LABEL_83:
    LOBYTE(v16) = NewIrql;
    goto LABEL_63;
  }
  if ( (v24 & 0x400000) != 0 )
  {
    ***(_BYTE ***)(SpinLock + 544) |= 8u;
    goto LABEL_83;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v25 = MEMORY[0xFFFFF78000000008];
    v26 = (char *)TimerTable + 408 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v26 + 3) )
    {
      *((_QWORD *)v26 + 2) = TcpConvertPerformanceCounterToMicroseconds(
                               (__int64)TimerTable + 408 * LockArray_high,
                               MEMORY[0xFFFFF78000000008]);
      *((_QWORD *)v26 + 3) = v25;
    }
  }
  else
  {
    TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend((PKSPIN_LOCK)SpinLock);
LABEL_92:
  if ( v30[0] )
  {
    LOBYTE(v8) = 1;
    NetioDereferenceNetBufferList(v30[0], v8);
  }
  return v9;
}
