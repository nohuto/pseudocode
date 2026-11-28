/*
 * XREFs of TcpDisconnectTcb @ 0x1C004C458
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C004B3E0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C0132D00 (InetInspectInjectDisconnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C002510C (InitializeEndpointContextFromParentContext.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C004E73C (TcpCleanupTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C0050804 (TcpDisconnectTcbComplete.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0066D94 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0067090 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C00D1790 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqp @ 0x1C01360BC (McTemplateK0pqp.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0pxz @ 0x1C0139528 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C013988C (McTemplateK0qqqp.c)
 */

__int64 __fastcall TcpDisconnectTcb(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  char v3; // r15
  KIRQL v6; // al
  __int64 v7; // rdx
  unsigned __int16 v8; // r12
  KIRQL v9; // si
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int16 v12; // cx
  const wchar_t *v13; // rax
  int v14; // r8d
  KSPIN_LOCK v15; // rsi
  int v16; // edx
  __int64 v17; // rax
  int v18; // r15d
  int v19; // eax
  void *v20; // rax
  int v21; // edx
  int v22; // r9d
  int v23; // esi
  PKSPIN_LOCK *v24; // r8
  unsigned int LockArray_high; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  KIRQL v30; // r15
  KIRQL v31; // dl
  int v32; // eax
  unsigned __int64 v33; // rcx
  KSPIN_LOCK v34; // rbx
  KSPIN_LOCK *v35; // r15
  LARGE_INTEGER v36; // rax
  LARGE_INTEGER v37; // r9
  LARGE_INTEGER v38; // r8
  unsigned __int64 v39; // rcx
  unsigned __int16 v40; // r10
  unsigned __int16 v41; // ax
  int v43; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrql; // [rsp+70h] [rbp-90h] BYREF
  char v45; // [rsp+71h] [rbp-8Fh]
  __int64 v46; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-80h] BYREF
  __int64 v48; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v49[10]; // [rsp+90h] [rbp-70h] BYREF
  PKSPIN_LOCK v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  PKSPIN_LOCK v52; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v54; // [rsp+100h] [rbp+0h] BYREF
  __int64 v55; // [rsp+108h] [rbp+8h]
  PKSPIN_LOCK v56; // [rsp+110h] [rbp+10h] BYREF
  __int64 v57; // [rsp+118h] [rbp+18h]
  _QWORD v58[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v59[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v60[2]; // [rsp+140h] [rbp+40h] BYREF

  v45 = a3;
  v48 = 0LL;
  v3 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v8 = 2;
  NewIrql = v6;
  v9 = v6;
  if ( *((_DWORD *)SpinLock + 27) == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020ACB1 & 2) != 0 )
    {
      v58[1] = 0LL;
      v58[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v58,
        (_DWORD)SpinLock,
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
    KeReleaseSpinLock(SpinLock, v9);
    TcpCloseTcb(SpinLock);
    goto LABEL_8;
  }
  v12 = *((_WORD *)SpinLock + 321);
  if ( (v12 & 0x20) != 0 )
  {
    KeReleaseSpinLock(SpinLock, v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020ACB3 & 1) != 0 )
    {
      v59[1] = 0LL;
      v59[0] = SpinLock;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v59,
        (_DWORD)SpinLock,
        1,
        a2);
    }
    goto LABEL_8;
  }
  if ( v3 && (SpinLock[15] & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v12 & 0x200) != 0)
      && (byte_1C020ACB1 & 2) != 0 )
    {
      v60[1] = 0LL;
      v60[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v60,
        (_DWORD)SpinLock,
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
    KeReleaseSpinLock(SpinLock, v9);
LABEL_8:
    v11 = -1073741436;
    goto LABEL_99;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v12 & 0x200) != 0) )
  {
    v50 = 0LL;
    v51 = 0LL;
    if ( (byte_1C020ACB1 & 2) != 0 )
    {
      v51 = 0LL;
      v13 = L"injected";
      v50 = SpinLock;
      if ( !v3 )
        v13 = (const wchar_t *)L"issued";
      McTemplateK0pxz((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v43, (__int64)v13);
    }
  }
  if ( SpinLock[65] )
    goto LABEL_22;
  if ( (*((_BYTE *)SpinLock + 642) & 2) == 0 && SpinLock[4] )
  {
    LOBYTE(v7) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, v7, 0LL, 0LL);
    LOBYTE(v14) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v14, 0, 0LL);
  }
  if ( (*((_DWORD *)SpinLock + 161) & 0x800) != 0 && !v3 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v15 = SpinLock[88];
    v16 = 0;
    v46 = 0LL;
    if ( (*(_DWORD *)(v15 + 32) & 0x200) == 0 )
    {
      v17 = InitializeEndpointContextFromParentContext(v15);
      v16 = v17;
      v46 = v17;
    }
    if ( v16 >= 0 )
    {
      v19 = WfpStreamInspectDisconnect(v15, a2, &v48);
      LOBYTE(v16) = v46;
      v18 = v19;
    }
    else
    {
      v18 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v52 = 0LL;
      v53 = 0LL;
      if ( (byte_1C020ACBB & 0x10) != 0 )
      {
        v53 = 0LL;
        v52 = SpinLock;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v52,
          (_DWORD)SpinLock,
          v15,
          1,
          v18,
          v16);
      }
    }
    if ( v18 != 1 )
    {
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( v18 != 2 )
        TcpDereferenceTcb(SpinLock);
      v11 = 259;
      if ( v18 != 2 )
        v11 = -1073741790;
      goto LABEL_99;
    }
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
      TcpCleanupTcb(SpinLock);
    v9 = NewIrql;
    v3 = v45;
  }
  v20 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  SpinLock[65] = (KSPIN_LOCK)v20;
  if ( !v20 )
  {
    KeReleaseSpinLock(SpinLock, v9);
    v11 = -1073741801;
    goto LABEL_99;
  }
  memset(v20, 0, 0x28uLL);
  v22 = *((_DWORD *)SpinLock + 27);
  if ( (unsigned int)(v22 - 3) <= 1 )
  {
    v23 = 5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0 )
    {
      goto LABEL_73;
    }
    v56 = 0LL;
    v57 = 0LL;
    if ( (byte_1C020ACB1 & 4) == 0 )
      goto LABEL_73;
    v57 = 0LL;
    v24 = &v56;
    v56 = SpinLock;
  }
  else
  {
    if ( v22 != 7 )
    {
      FsbFree(SpinLock[65]);
      SpinLock[65] = 0LL;
      KeReleaseSpinLock(SpinLock, v9);
      if ( (*((_DWORD *)SpinLock + 29) & 0x200) != 0 )
        v11 = -1073741299;
      else
        v11 = (*((_DWORD *)SpinLock + 29) & 0x400) != 0 ? -1073741247 : -1073741436;
      goto LABEL_99;
    }
    v23 = 9;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0 )
    {
      goto LABEL_73;
    }
    v54 = 0LL;
    v55 = 0LL;
    if ( (byte_1C020ACB1 & 4) == 0 )
      goto LABEL_73;
    v55 = 0LL;
    v22 = 7;
    v54 = SpinLock;
    v24 = &v54;
  }
  McTemplateK0qqqp(
    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
    v21,
    (_DWORD)v24,
    v22,
    v23,
    *((_DWORD *)SpinLock + 32),
    (char)SpinLock);
LABEL_73:
  *((_DWORD *)SpinLock + 27) = v23;
  v11 = 259;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = LockArray_high;
  LODWORD(v46) = LockArray_high;
  --*(_DWORD *)(*(_QWORD *)(SpinLock[2] + 128) + ((unsigned __int64)LockArray_high << 7) + 16);
  *(_QWORD *)SpinLock[65] = *(_QWORD *)a2;
  *(_QWORD *)(SpinLock[65] + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(SpinLock[65] + 20) = 259;
  *(_DWORD *)(SpinLock[65] + 16) = 1;
  v27 = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    *(_DWORD *)(SpinLock[65] + 32) = v27 / -10000;
  if ( *(_QWORD *)(a2 + 40) )
  {
    memset(v49, 0, sizeof(v49));
    LOBYTE(v28) = v3;
    ++*(_DWORD *)(SpinLock[65] + 16);
    v49[0] = TcpDisconnectTcbSendRequestComplete;
    v49[1] = SpinLock[65];
    v49[3] = *(_QWORD *)(a2 + 24);
    LODWORD(v49[4]) = *(_DWORD *)(a2 + 32);
    v49[5] = *(_QWORD *)(a2 + 40);
    LODWORD(v49[2]) = 2;
    v29 = TcpEnqueueTcbSend(SpinLock, (__int64)v49, v28, &NewIrql);
    if ( v29 >= 0 )
      goto LABEL_99;
    TcpDisconnectTcbSendRequestComplete(v49[1], (unsigned int)v29, 0LL);
    v30 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( SpinLock[65] )
      TcpDisconnectTcbComplete(SpinLock);
    v31 = v30;
    goto LABEL_80;
  }
  v32 = *((_DWORD *)SpinLock + 29);
  if ( (v32 & 0x200000) != 0 )
  {
    *(_BYTE *)SpinLock[49] |= 8u;
LABEL_85:
    v31 = NewIrql;
LABEL_80:
    KeReleaseSpinLock(SpinLock, v31);
    goto LABEL_99;
  }
  if ( (v32 & 0x400000) != 0 )
  {
    **(_BYTE **)SpinLock[62] |= 8u;
    goto LABEL_85;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v34 = MEMORY[0xFFFFF78000000008];
    v35 = &TimerTable[51 * v26];
    if ( MEMORY[0xFFFFF78000000008] != v35[3] )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v36 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v37 = PerformanceFrequency;
      v38 = v36;
      v39 = ((1000000 * HIDWORD(v36.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v36.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v36.LowPart)
          / PerformanceFrequency.QuadPart;
      v40 = *((_WORD *)v35 + 16);
      if ( v40 )
        v8 = v40 - 1;
      if ( (__int64)(v35[v8 + 5] - v36.QuadPart) > 0 )
        v38.QuadPart = v35[v8 + 5];
      v35[v40 + 5] = v38.QuadPart;
      if ( (__int64)(v35[v8 + 11] - v39) <= 0 )
      {
        v35[v40 + 11] = v39;
      }
      else
      {
        v35[v40 + 11] = v35[v8 + 11];
        v39 = v35[v8 + 11];
      }
      v35[v40 + 8] = v37.QuadPart;
      v35[v40 + 14] = v34;
      v41 = *((_WORD *)v35 + 16) + 1;
      v35[2] = v39;
      v35[3] = v34;
      *((_WORD *)v35 + 16) = v41 % 3u;
    }
    v33 = v35[2];
  }
  else
  {
    v33 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  TcpTcbSend(SpinLock, NewIrql, v46, v33 / 0x3E8);
LABEL_99:
  if ( v48 )
  {
    LOBYTE(v10) = 1;
    NetioDereferenceNetBufferList(v48, v10);
  }
  return v11;
}
