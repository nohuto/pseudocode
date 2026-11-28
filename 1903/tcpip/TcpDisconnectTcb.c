/*
 * XREFs of TcpDisconnectTcb @ 0x1C0065568
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00644F0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C0133390 (InetInspectInjectDisconnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C001564C (InitializeEndpointContextFromParentContext.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C002DFA8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00CEE40 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqp @ 0x1C013674C (McTemplateK0pqp.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0pxz @ 0x1C0139B98 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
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
  KSPIN_LOCK v13; // rsi
  int v14; // edx
  __int64 v15; // rax
  int v16; // r15d
  int v17; // eax
  void *v18; // rax
  int v19; // edx
  int v20; // r9d
  int v21; // esi
  __int64 *v22; // r8
  unsigned int LockArray_high; // eax
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  KIRQL v27; // r15
  KIRQL v28; // dl
  int v29; // eax
  unsigned __int64 v30; // rcx
  KSPIN_LOCK v31; // rbx
  KSPIN_LOCK *v32; // r15
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // r9
  LARGE_INTEGER v35; // r8
  unsigned __int64 v36; // rcx
  unsigned __int16 v37; // r10
  unsigned __int16 v38; // ax
  int v40; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h] BYREF
  char v42; // [rsp+71h] [rbp-8Fh]
  __int64 v43; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v46[10]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  __int64 v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h] BYREF
  __int64 v52; // [rsp+108h] [rbp+8h]
  __int64 v53; // [rsp+110h] [rbp+10h] BYREF
  __int64 v54; // [rsp+118h] [rbp+18h]
  _QWORD v55[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v56[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v57[2]; // [rsp+140h] [rbp+40h] BYREF

  v42 = a3;
  v45 = 0LL;
  v3 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v7 = 2;
  NewIrql = v6;
  v8 = v6;
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 642) & 0x200) != 0)
      && (byte_1C020AC91 & 2) != 0 )
    {
      v55[1] = 0LL;
      v55[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v55,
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
    TcpShutdownTcb((unsigned int *)SpinLock, 0xC0000120, 0, 0x12u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_8;
  }
  v11 = *(_WORD *)(SpinLock + 642);
  if ( (v11 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 642) & 0x200) != 0)
      && (byte_1C020AC93 & 1) != 0 )
    {
      v56[1] = 0LL;
      v56[0] = SpinLock;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v56,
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
      && (byte_1C020AC91 & 2) != 0 )
    {
      v57[1] = 0LL;
      v57[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v57,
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v11 & 0x200) != 0) )
  {
    v47 = 0LL;
    v48 = 0LL;
    if ( (byte_1C020AC91 & 2) != 0 )
    {
      v48 = 0LL;
      v12 = L"injected";
      v47 = SpinLock;
      if ( !v3 )
        v12 = (const wchar_t *)L"issued";
      McTemplateK0pxz((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v40, (__int64)v12);
    }
  }
  if ( *(_QWORD *)(SpinLock + 520) )
    goto LABEL_22;
  if ( (*(_BYTE *)(SpinLock + 642) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock + 644) & 0x800) != 0 && !v3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
    v13 = *(_QWORD *)(SpinLock + 704);
    v14 = 0;
    v43 = 0LL;
    if ( (*(_DWORD *)(v13 + 32) & 0x200) == 0 )
    {
      v15 = InitializeEndpointContextFromParentContext(v13);
      v14 = v15;
      v43 = v15;
    }
    if ( v14 >= 0 )
    {
      v17 = WfpStreamInspectDisconnect(v13, a2, &v45);
      LOBYTE(v14) = v43;
      v16 = v17;
    }
    else
    {
      v16 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v49 = 0LL;
      v50 = 0LL;
      if ( (byte_1C020AC9B & 0x10) != 0 )
      {
        v50 = 0LL;
        v49 = SpinLock;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v49,
          SpinLock,
          v13,
          1,
          v16,
          v14);
      }
    }
    if ( v16 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v16 != 2 )
        TcpDereferenceTcb(SpinLock);
      v10 = 259;
      if ( v16 != 2 )
        v10 = -1073741790;
      goto LABEL_99;
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    v8 = NewIrql;
    v3 = v42;
  }
  v18 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *(_QWORD *)(SpinLock + 520) = v18;
  if ( !v18 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
    v10 = -1073741801;
    goto LABEL_99;
  }
  memset(v18, 0, 0x28uLL);
  v20 = *(_DWORD *)(SpinLock + 108);
  if ( (unsigned int)(v20 - 3) <= 1 )
  {
    v21 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 642) & 0x200) == 0 )
    {
      goto LABEL_73;
    }
    v53 = 0LL;
    v54 = 0LL;
    if ( (byte_1C020AC91 & 4) == 0 )
      goto LABEL_73;
    v54 = 0LL;
    v22 = &v53;
    v53 = SpinLock;
  }
  else
  {
    if ( v20 != 7 )
    {
      FsbFree(*(_QWORD *)(SpinLock + 520));
      *(_QWORD *)(SpinLock + 520) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v8);
      if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
        v10 = -1073741299;
      else
        v10 = (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
      goto LABEL_99;
    }
    v21 = 9;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 642) & 0x200) == 0 )
    {
      goto LABEL_73;
    }
    v51 = 0LL;
    v52 = 0LL;
    if ( (byte_1C020AC91 & 4) == 0 )
      goto LABEL_73;
    v52 = 0LL;
    v20 = 7;
    v51 = SpinLock;
    v22 = &v51;
  }
  McTemplateK0qqqp(
    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
    v19,
    (_DWORD)v22,
    v20,
    v21,
    *(_DWORD *)(SpinLock + 128),
    SpinLock);
LABEL_73:
  *(_DWORD *)(SpinLock + 108) = v21;
  v10 = 259;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = LockArray_high;
  LODWORD(v43) = LockArray_high;
  --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 16);
  **(_QWORD **)(SpinLock + 520) = *(_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)(SpinLock + 520) + 8LL) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(*(_QWORD *)(SpinLock + 520) + 20LL) = 259;
  *(_DWORD *)(*(_QWORD *)(SpinLock + 520) + 16LL) = 1;
  v25 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    *(_DWORD *)(*(_QWORD *)(SpinLock + 520) + 32LL) = v25 / -10000;
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(v46, 0, sizeof(v46));
    ++*(_DWORD *)(*(_QWORD *)(SpinLock + 520) + 16LL);
    v46[0] = TcpDisconnectTcbSendRequestComplete;
    v46[1] = *(_QWORD *)(SpinLock + 520);
    v46[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v46[4]) = *(_DWORD *)(a2 + 32);
    v46[5] = *(_QWORD *)(a2 + 40);
    LODWORD(v46[2]) = 2;
    v26 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, (__int64)v46, v3, &NewIrql);
    if ( v26 >= 0 )
      goto LABEL_99;
    TcpDisconnectTcbSendRequestComplete(v46[1], (unsigned int)v26, 0LL);
    v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( *(_QWORD *)(SpinLock + 520) )
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
    v28 = v27;
    goto LABEL_80;
  }
  v29 = *(_DWORD *)(SpinLock + 116);
  if ( (v29 & 0x200000) != 0 )
  {
    **(_BYTE **)(SpinLock + 392) |= 8u;
LABEL_85:
    v28 = NewIrql;
LABEL_80:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v28);
    goto LABEL_99;
  }
  if ( (v29 & 0x400000) != 0 )
  {
    ***(_BYTE ***)(SpinLock + 496) |= 8u;
    goto LABEL_85;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v31 = MEMORY[0xFFFFF78000000008];
    v32 = &TimerTable[51 * v24];
    if ( MEMORY[0xFFFFF78000000008] != v32[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v33 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v34 = PerformanceFrequency;
      v35 = v33;
      v36 = ((1000000 * HIDWORD(v33.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v33.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v33.LowPart)
          / PerformanceFrequency.QuadPart;
      v37 = *((_WORD *)v32 + 16);
      if ( v37 )
        v7 = v37 - 1;
      if ( (__int64)(v32[v7 + 5] - v33.QuadPart) > 0 )
        v35.QuadPart = v32[v7 + 5];
      v32[v37 + 5] = v35.QuadPart;
      if ( (__int64)(v32[v7 + 11] - v36) <= 0 )
      {
        v32[v37 + 11] = v36;
      }
      else
      {
        v32[v37 + 11] = v32[v7 + 11];
        v36 = v32[v7 + 11];
      }
      v32[v37 + 8] = v34.QuadPart;
      v32[v37 + 14] = v31;
      v38 = *((_WORD *)v32 + 16) + 1;
      v32[2] = v36;
      v32[3] = v31;
      *((_WORD *)v32 + 16) = v38 % 3u;
    }
    v30 = v32[2];
  }
  else
  {
    v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend((KSPIN_LOCK *)SpinLock, NewIrql, v43, v30 / 0x3E8);
LABEL_99:
  if ( v45 )
  {
    LOBYTE(v9) = 1;
    NetioDereferenceNetBufferList(v45, v9);
  }
  return v10;
}
