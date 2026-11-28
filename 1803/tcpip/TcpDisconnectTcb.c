/*
 * XREFs of TcpDisconnectTcb @ 0x1C006AE58
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C006AE10 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x1C00E9B80 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001EE8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0053A20 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005D5B0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x1C0093B50 (TcpDisconnectTcbSendRequestComplete.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqp @ 0x1C00EE69C (McTemplateK0pqp.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     McTemplateK0pxz @ 0x1C00F1CE4 (McTemplateK0pxz.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     DoStateBasedProcessing @ 0x1C0100174 (DoStateBasedProcessing.c)
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpOffloadDisconnectRequest @ 0x1C010C288 (TcpOffloadDisconnectRequest.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, _QWORD *a2, char a3)
{
  KIRQL v6; // al
  int v7; // edx
  unsigned __int16 v8; // r13
  KIRQL v9; // r15
  __int16 v10; // cx
  void *v11; // rax
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // r15d
  _QWORD *v15; // rbx
  unsigned int LockArray_high; // eax
  __int64 v17; // r15
  __int64 v18; // rax
  unsigned int v19; // r12d
  __int64 v20; // rcx
  KSPIN_LOCK v21; // rcx
  KIRQL v22; // bl
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  KSPIN_LOCK v26; // rbx
  KSPIN_LOCK *v27; // r15
  unsigned __int64 v28; // rcx
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // r9
  LARGE_INTEGER v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int16 v34; // r10
  unsigned __int16 v35; // ax
  __int64 v36; // r15
  int v37; // r15d
  int v38; // eax
  int v39; // eax
  KIRQL v40; // dl
  __int64 v41; // r9
  _QWORD *v42; // r8
  KIRQL v43; // r14
  int v44; // eax
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  unsigned int v47; // [rsp+78h] [rbp-88h]
  int v48; // [rsp+78h] [rbp-88h]
  char v49; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v51[10]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v52[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v53[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v54[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v55[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v56[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v57[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v58[2]; // [rsp+150h] [rbp+50h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = 2;
  NewIrql = v6;
  v9 = v6;
  if ( *(_DWORD *)(SpinLock + 108) == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v52[1] = 0LL;
      v52[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v52,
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
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    return 3221225860LL;
  }
  v10 = *(_WORD *)(SpinLock + 618);
  if ( (v10 & 0x20) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      v53[1] = 0LL;
      v53[0] = SpinLock;
      McTemplateK0pqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)v53,
        SpinLock,
        1,
        (char)a2);
    }
    return 3221225860LL;
  }
  if ( a3 && (*(_BYTE *)(SpinLock + 120) & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v54[1] = 0LL;
      v54[0] = SpinLock;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)v54,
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
LABEL_65:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return 3221225860LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (v10 & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v41 = a2[5];
    v55[0] = SpinLock;
    v55[1] = 0LL;
    McTemplateK0pxz((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v7, (unsigned int)v55, v41);
  }
  if ( *(_QWORD *)(SpinLock + 504) )
    goto LABEL_65;
  if ( (*(_BYTE *)(SpinLock + 618) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(SpinLock + 620) & 0x1000) != 0 && !a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)(SpinLock + 104), 1u);
    v36 = *(_QWORD *)(SpinLock + 672);
    v49 = v36;
    v48 = 0;
    if ( (*(_DWORD *)(v36 + 32) & 0x200) != 0
      || (v38 = InitializeEndpointContextFromParentContext(v36), v48 = v38, v38 >= 0) )
    {
      v37 = WfpStreamInspectDisconnect(v36, a2);
      v38 = v48;
    }
    else
    {
      v37 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    {
      v56[1] = 0LL;
      v56[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v56,
        SpinLock,
        v49,
        1,
        v37,
        v38);
    }
    if ( v37 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      if ( v37 != 2 )
        TcpDereferenceTcb(SpinLock);
      v19 = 259;
      if ( v37 != 2 )
        return (unsigned int)-1073741790;
      return v19;
    }
    if ( !*(_DWORD *)(SpinLock + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 512);
      }
      else
      {
        *(_QWORD *)(SpinLock + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(SpinLock + 512));
      }
    }
    v9 = NewIrql;
  }
  v11 = (void *)FsbAllocateAtDpcLevel(TcbDisconnectRequestPool);
  *(_QWORD *)(SpinLock + 504) = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x30uLL);
    v13 = *(_DWORD *)(SpinLock + 108);
    if ( (unsigned int)(v13 - 3) <= 1 )
    {
      v14 = 5;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 618) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
      {
LABEL_19:
        *(_DWORD *)(SpinLock + 108) = v14;
        v15 = a2;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v17 = LockArray_high;
        v47 = LockArray_high;
        --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 16);
        **(_QWORD **)(SpinLock + 504) = *a2;
        v18 = a2[1];
        v19 = 259;
        *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 8LL) = v18;
        *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 20LL) = 259;
        *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 16LL) = 1;
        v20 = v15[6];
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v12 = v20 / -10000;
          *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 32LL) = v20 / -10000;
        }
        if ( v15[5] )
        {
          memset(v51, 0, sizeof(v51));
          ++*(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 16LL);
          v51[0] = TcpDisconnectTcbSendRequestComplete;
          v51[1] = *(_QWORD *)(SpinLock + 504);
          v51[3] = v15[3];
          LODWORD(v51[4]) = *((_DWORD *)v15 + 8);
          v51[5] = v15[5];
          LODWORD(v51[2]) = 2;
          v39 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock);
          if ( v39 >= 0 )
            return v19;
          TcpDisconnectTcbSendRequestComplete(v51[1], (unsigned int)v39, 0LL);
          v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
          if ( *(_QWORD *)(SpinLock + 504) )
            TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock);
          v40 = v43;
        }
        else
        {
          v21 = *(_QWORD *)(SpinLock + 704);
          v22 = NewIrql;
          if ( v21 && (v23 = *(_DWORD *)(v21 + 80), (v23 & 2) == 0) )
          {
            LOBYTE(v12) = NewIrql;
            *(_DWORD *)(v21 + 80) = v23 | 0x10;
            if ( *(_DWORD *)(*(_QWORD *)(SpinLock + 504) + 32LL) )
              v44 = OlmPrecludeOffload(v21, v12);
            else
              v44 = DoStateBasedProcessing(v21, v12);
            v24 = v44;
          }
          else
          {
            v24 = 0;
          }
          if ( v24 )
          {
            if ( v24 == 1 )
              TcpOffloadDisconnectRequest((PKSPIN_LOCK)SpinLock);
            return v19;
          }
          v25 = *(_DWORD *)(SpinLock + 116);
          if ( (v25 & 0x800000) != 0 )
          {
            **(_BYTE **)(SpinLock + 376) |= 0x10u;
          }
          else if ( (v25 & 0x1000000) != 0 )
          {
            ***(_BYTE ***)(SpinLock + 480) |= 0x10u;
          }
          else
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v26 = MEMORY[0xFFFFF78000000008];
              v27 = &TimerTable[51 * v17];
              if ( MEMORY[0xFFFFF78000000008] != v27[3] )
              {
                v30 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v31 = PerformanceFrequency;
                v32 = v30;
                v33 = ((1000000 * HIDWORD(v30.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v30.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 1000000LL * v30.LowPart)
                    / PerformanceFrequency.QuadPart;
                v34 = *((_WORD *)v27 + 16);
                if ( v34 )
                  v8 = v34 - 1;
                if ( (__int64)(v27[v8 + 5] - v30.QuadPart) > 0 )
                  v32.QuadPart = v27[v8 + 5];
                v27[v34 + 5] = v32.QuadPart;
                if ( (__int64)(v27[v8 + 11] - v33) > 0 )
                {
                  v27[v34 + 11] = v27[v8 + 11];
                  v33 = v27[v8 + 11];
                }
                else
                {
                  v27[v34 + 11] = v33;
                }
                v27[v34 + 8] = v31.QuadPart;
                v27[v34 + 14] = v26;
                v35 = *((_WORD *)v27 + 16) + 1;
                v27[2] = v33;
                v27[3] = v26;
                *((_WORD *)v27 + 16) = v35 % 3u;
              }
              v28 = v27[2];
            }
            else
            {
              v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v22 = NewIrql;
            if ( !TcpTcbSend(SpinLock, NewIrql, v47, v28 / 0x3E8) )
              return v19;
            if ( (*(_DWORD *)(SpinLock + 116) & 0x2004) == 0x2004 && (*(_DWORD *)(SpinLock + 116) & 0x47C00000) == 0 )
            {
              TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
              return v19;
            }
          }
          v40 = v22;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v40);
        return v19;
      }
      v58[0] = SpinLock;
      v58[1] = 0LL;
      v42 = v58;
LABEL_101:
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v12,
        (_DWORD)v42,
        v13,
        v14,
        *(_DWORD *)(SpinLock + 128),
        SpinLock);
      goto LABEL_19;
    }
    if ( v13 == 7 )
    {
      v14 = 9;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_WORD *)(SpinLock + 618) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x400) == 0 )
      {
        goto LABEL_19;
      }
      v57[0] = SpinLock;
      v57[1] = 0LL;
      v42 = v57;
      v13 = 7;
      goto LABEL_101;
    }
    FsbFree(*(_QWORD *)(SpinLock + 504));
    *(_QWORD *)(SpinLock + 504) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    if ( (*(_DWORD *)(SpinLock + 116) & 0x200) != 0 )
      return 3221225997LL;
    else
      return (*(_DWORD *)(SpinLock + 116) & 0x400) != 0 ? -1073741247 : -1073741436;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return 3221225495LL;
  }
}
