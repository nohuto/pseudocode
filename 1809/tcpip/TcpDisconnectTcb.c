/*
 * XREFs of TcpDisconnectTcb @ 0x1C003CB70
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C003C9D0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C0130A60 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002020 (TcpTcbSignalNotificationChannelEvent.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00188D0 (InitializeEndpointContextFromParentContext.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0022A90 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003147C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00DAEC0 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0pxz @ 0x1C0136FF0 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C013B368 (TcpScheduleNotificationChannelWorkItemTcb.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, __int64 a2, char a3)
{
  char v3; // r15
  KIRQL v6; // al
  unsigned __int16 v7; // r12
  KIRQL v8; // si
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int16 v11; // cx
  const wchar_t *v12; // rax
  int v13; // r8d
  KSPIN_LOCK v14; // rsi
  int v15; // edx
  __int64 v16; // rax
  int v17; // r15d
  int v18; // eax
  void *v19; // rax
  int v20; // edx
  int v21; // r9d
  int v22; // esi
  _QWORD *v23; // r8
  unsigned int LockArray_high; // eax
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  KIRQL v28; // r15
  KIRQL v29; // dl
  int v30; // eax
  unsigned __int64 v31; // rcx
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // r15
  LARGE_INTEGER v34; // rax
  LARGE_INTEGER v35; // r9
  LARGE_INTEGER v36; // r8
  unsigned __int64 v37; // rcx
  unsigned __int16 v38; // r10
  unsigned __int16 v39; // ax
  int v41; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h] BYREF
  char v43; // [rsp+71h] [rbp-8Fh]
  __int64 v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v47[10]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v48[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v50[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v52[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v53[2]; // [rsp+140h] [rbp+40h] BYREF

  v43 = a3;
  v45 = 0LL;
  v3 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v7 = 2;
  NewIrql = v6;
  v8 = v6;
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v48[1] = 0LL;
      v48[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v48,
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
    TcpShutdownTcb((unsigned __int16 *)SpinLock, -1073741536, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_8;
  }
  v11 = *(_WORD *)(SpinLock + 690);
  if ( (v11 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
      && (byte_1C0206F33 & 1) != 0 )
    {
      v49[1] = 0LL;
      v49[0] = SpinLock;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v49,
        SpinLock,
        1,
        a2);
    }
    goto LABEL_8;
  }
  if ( v3 && (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v11 & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v50[1] = 0LL;
      v50[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v50,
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
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
LABEL_8:
    v10 = -1073741436;
    goto LABEL_99;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v11 & 0x200) != 0)
    && (byte_1C0206F31 & 2) != 0 )
  {
    v50[2] = SpinLock;
    v50[3] = 0LL;
    v12 = L"injected";
    if ( !v3 )
      v12 = (const wchar_t *)L"issued";
    McTemplateK0pxz((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v41, (__int64)v12);
  }
  if ( *(_QWORD *)(SpinLock + 568) )
    goto LABEL_22;
  if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    LOBYTE(v13) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v13, 0, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock + 692) & 0x800) != 0 && !v3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
    v14 = *(_QWORD *)(SpinLock + 744);
    v15 = 0;
    v44 = 0LL;
    if ( (*(_DWORD *)(v14 + 32) & 0x200) == 0 )
    {
      v16 = InitializeEndpointContextFromParentContext(v14);
      v15 = v16;
      v44 = v16;
    }
    if ( v15 >= 0 )
    {
      v18 = WfpStreamInspectDisconnect(v14, a2, &v45);
      LOBYTE(v15) = v44;
      v17 = v18;
    }
    else
    {
      v17 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
    {
      v51[1] = 0LL;
      v51[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v51,
        SpinLock,
        v14,
        1,
        v17,
        v15);
    }
    if ( v17 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v17 != 2 )
        TcpDereferenceTcb(SpinLock);
      v10 = 259;
      if ( v17 != 2 )
        v10 = -1073741790;
      goto LABEL_99;
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    v8 = NewIrql;
    v3 = v43;
  }
  v19 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *(_QWORD *)(SpinLock + 568) = v19;
  if ( !v19 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    v10 = -1073741801;
    goto LABEL_99;
  }
  memset(v19, 0, 0x28uLL);
  v21 = *(_DWORD *)(SpinLock + 108);
  if ( (unsigned int)(v21 - 3) <= 1 )
  {
    v22 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 690) & 0x200) == 0
      || (byte_1C0206F31 & 4) == 0 )
    {
      goto LABEL_73;
    }
    v53[0] = SpinLock;
    v53[1] = 0LL;
    v23 = v53;
  }
  else
  {
    if ( v21 != 7 )
    {
      FsbFree(*(_QWORD *)(SpinLock + 568));
      *(_QWORD *)(SpinLock + 568) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
      if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
        v10 = -1073741299;
      else
        v10 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
      goto LABEL_99;
    }
    v22 = 9;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 690) & 0x200) == 0
      || (byte_1C0206F31 & 4) == 0 )
    {
      goto LABEL_73;
    }
    v52[0] = SpinLock;
    v52[1] = 0LL;
    v23 = v52;
    v21 = 7;
  }
  McTemplateK0qqqp(
    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
    v20,
    (_DWORD)v23,
    v21,
    v22,
    *(_DWORD *)(SpinLock + 128),
    SpinLock);
LABEL_73:
  *(_DWORD *)(SpinLock + 108) = v22;
  v10 = 259;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v25 = LockArray_high;
  LODWORD(v44) = LockArray_high;
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 16);
  **(_QWORD **)(SpinLock + 568) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(SpinLock + 568) + 8LL) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 20LL) = 259;
  *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 16LL) = 1;
  v26 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    *(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 32LL) = v26 / -10000;
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(v47, 0, sizeof(v47));
    ++*(_DWORD *)(*(_QWORD *)(SpinLock + 568) + 16LL);
    v47[0] = TcpDisconnectTcbSendRequestComplete;
    v47[1] = *(_QWORD *)(SpinLock + 568);
    v47[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v47[4]) = *(_DWORD *)(a2 + 32);
    v47[5] = *(_QWORD *)(a2 + 40);
    LODWORD(v47[2]) = 2;
    v27 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, (__int64)v47, v3, &NewIrql);
    if ( v27 >= 0 )
      goto LABEL_99;
    TcpDisconnectTcbSendRequestComplete(v47[1], (unsigned int)v27, 0LL);
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( *(_QWORD *)(SpinLock + 568) )
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
    v29 = v28;
    goto LABEL_80;
  }
  v30 = *(_DWORD *)(SpinLock + 116);
  if ( (v30 & 0x200000) != 0 )
  {
    **(_BYTE **)(SpinLock + 440) |= 8u;
LABEL_85:
    v29 = NewIrql;
LABEL_80:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v29);
    goto LABEL_99;
  }
  if ( (v30 & 0x400000) != 0 )
  {
    ***(_BYTE ***)(SpinLock + 544) |= 8u;
    goto LABEL_85;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v32 = MEMORY[0xFFFFF78000000008];
    v33 = &TimerTable[51 * v25];
    if ( MEMORY[0xFFFFF78000000008] != v33[3] )
    {
      v34 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v35 = PerformanceFrequency;
      v36 = v34;
      v37 = ((1000000 * HIDWORD(v34.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v34.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v34.LowPart)
          / PerformanceFrequency.QuadPart;
      v38 = *((_WORD *)v33 + 16);
      if ( v38 )
        v7 = v38 - 1;
      if ( (__int64)(v33[v7 + 5] - v34.QuadPart) > 0 )
        v36.QuadPart = v33[v7 + 5];
      v33[v38 + 5] = v36.QuadPart;
      if ( (__int64)(v33[v7 + 11] - v37) <= 0 )
      {
        v33[v38 + 11] = v37;
      }
      else
      {
        v33[v38 + 11] = v33[v7 + 11];
        v37 = v33[v7 + 11];
      }
      v33[v38 + 8] = v35.QuadPart;
      v33[v38 + 14] = v32;
      v39 = *((_WORD *)v33 + 16) + 1;
      v33[2] = v37;
      v33[3] = v32;
      *((_WORD *)v33 + 16) = v39 % 3u;
    }
    v31 = v33[2];
  }
  else
  {
    v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend((KSPIN_LOCK *)SpinLock, NewIrql, v44, v31 / 0x3E8);
LABEL_99:
  if ( v45 )
  {
    LOBYTE(v9) = 1;
    NetioDereferenceNetBufferList(v45, v9);
  }
  return v10;
}
