/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0021430
 * Callers:
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0021E00 (TcpSatisfyReceiveRequests.c)
 *     TcpLeaveTcbDelivery @ 0x1C00223F0 (TcpLeaveTcbDelivery.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpIndicateData @ 0x1C006F700 (TcpIndicateData.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0091798 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     OlmNotifyReceiveComplete @ 0x1C0101EF0 (OlmNotifyReceiveComplete.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpSwitchTcbInput @ 0x1C010FF24 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverDataToClient(
        _DWORD *SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r13d
  int v8; // eax
  PKSPIN_LOCK v9; // r15
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r12
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  char *v20; // r10
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rax
  unsigned int v24; // r14d
  __int16 v25; // cx
  PKSPIN_LOCK v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _OWORD *v31; // rbx
  _QWORD *v32; // rcx
  int v34; // r14d
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // r9
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  char *v39; // r10
  unsigned __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // r9
  unsigned int v44; // r14d
  __int16 v45; // cx
  PKSPIN_LOCK v46; // rax
  __int64 v47; // rcx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v49; // r15
  KSPIN_LOCK v50; // rbx
  KSPIN_LOCK v51; // rbx
  unsigned int *v52; // r15
  unsigned int v53; // ecx
  KSPIN_LOCK *v54; // r15
  KSPIN_LOCK v55; // rbx
  KSPIN_LOCK v56; // rbx
  unsigned int *v57; // r15
  LARGE_INTEGER v58; // rax
  LARGE_INTEGER v59; // r9
  LARGE_INTEGER v60; // r8
  unsigned __int16 v61; // dx
  unsigned __int64 v62; // rcx
  unsigned __int16 v63; // ax
  unsigned __int16 v64; // ax
  LARGE_INTEGER v65; // rax
  LARGE_INTEGER v66; // r9
  LARGE_INTEGER v67; // r8
  unsigned __int16 v68; // dx
  unsigned __int64 v69; // rcx
  unsigned __int16 v70; // ax
  unsigned __int16 v71; // ax
  char *v72; // r9
  int v73; // eax
  KSPIN_LOCK v74; // r8
  int v75; // ecx
  int v76; // eax
  char *v77; // r9
  int v78; // eax
  __int64 v79; // rbx
  __int64 v80; // r9
  __int16 v81; // ax
  unsigned __int16 v82; // dx
  PKSPIN_LOCK v83; // rax
  PKSPIN_LOCK v84; // rax
  PKSPIN_LOCK v85; // rax
  PKSPIN_LOCK v86; // rax
  _QWORD *v87; // r14
  __int64 v88; // rax
  int v89; // edx
  char v90; // al
  char v91; // al
  _QWORD *v92; // rcx
  __int64 v93; // [rsp+30h] [rbp-D8h]
  __int64 v94; // [rsp+78h] [rbp-90h] BYREF
  __int64 v95; // [rsp+80h] [rbp-88h]
  __int64 v96; // [rsp+88h] [rbp-80h] BYREF
  _QWORD **v97; // [rsp+90h] [rbp-78h]
  __int64 v98; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v99; // [rsp+A0h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER v101; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v103[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v104[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v105[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v106[2]; // [rsp+108h] [rbp+0h] BYREF
  char v107; // [rsp+118h] [rbp+10h] BYREF

  v6 = a5;
  v8 = 0x1000000;
  v97 = a4;
  v9 = (PKSPIN_LOCK)(SpinLock + 94);
  v95 = 0LL;
  v10 = 0x800000LL;
  v94 = 0LL;
  if ( (_DWORD *)a2 == SpinLock + 94 )
    v8 = 0x800000;
  v107 = 0;
  SpinLock[29] |= v8;
  v11 = (_QWORD *)a3;
  *(_QWORD *)a2 = &v107;
  while ( 1 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = *v11;
    if ( v13 )
    {
      if ( !v14 )
        break;
      v15 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v98 = v13;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v95 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, (__int64)v11, (__int64)&v98, (__int64)&v96);
      v16 = v95;
      if ( (PKSPIN_LOCK)a2 == v9 )
      {
        if ( (_DWORD)v96 )
        {
          if ( (_DWORD)v96 == 1 )
          {
            SpinLock[206] = 0;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v104[0] = SpinLock;
              LODWORD(v93) = 0;
              v104[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)v104,
                (_DWORD)SpinLock,
                3,
                v93);
            }
          }
        }
        else
        {
          v74 = *((_QWORD *)SpinLock + 7);
          v75 = a6 + 500;
          if ( a6 + 500 != SpinLock[206] )
          {
            if ( a6 == -500 )
              v75 = 1;
            SpinLock[206] = v75;
            v76 = SpinLock[202];
            if ( !v76 || v75 - v76 < 0 )
            {
              v79 = TcpGetAndWriteLockPartitionAtDpcLevel(v74, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v79 + 24)) )
                RtlResumeTimerWheel(*(_QWORD *)(v79 + 24), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v79 + 24), SpinLock + 198) )
                TcpPartitionUpdateNextExpirationTick(v79, (unsigned int)SpinLock[202]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v16 = v95;
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v80 = 51LL * a5;
            v81 = TimerTable[v80 + 4];
            v82 = v81 - 1;
            if ( !v81 )
              v82 = 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0) )
            {
              v103[1] = 0LL;
              v103[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * a5 + v82,
                (unsigned int)v103,
                (_DWORD)SpinLock,
                3,
                244,
                a5,
                TimerTable[v80 + 3],
                TimerTable[v80 + 2],
                TimerTable[51 * a5 + 5 + v82],
                TimerTable[51 * a5 + 8 + v82]);
            }
          }
        }
      }
      SpinLock[29] |= 0x800u;
      a3 = *((_QWORD *)SpinLock + 2);
      v17 = *(_QWORD *)(a2 + 24);
      v18 = *(_QWORD *)(a3 + 128);
      v10 = (unsigned __int64)a5 << 6;
      v19 = (unsigned __int64)a5 << 7;
      if ( v17 >= v16 )
      {
        v72 = (char *)ReceiveDpcTable;
        *(_QWORD *)(v18 + v19 + 56) -= v16;
        v73 = *(_DWORD *)&v72[v10 + 36];
        if ( (v73 & 1) != 0 )
        {
          *(_DWORD *)&v72[v10 + 36] = v73 | 4;
        }
        else
        {
          v10 = a6 + 100;
          if ( a6 == -100 )
            v10 = 1LL;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v10, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable);
        }
        *(_QWORD *)(a2 + 24) -= v16;
        goto LABEL_25;
      }
      v20 = (char *)ReceiveDpcTable;
      v21 = v16 - v17;
      *(_QWORD *)(v18 + v19 + 56) -= v17;
      v95 = v21;
      v22 = *(_DWORD *)&v20[v10 + 36];
      if ( (v22 & 1) != 0 )
        *(_DWORD *)&v20[v10 + 36] = v22 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      v23 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 32) -= v21;
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v23 + v21) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        goto LABEL_25;
      }
      v10 = 256LL;
      v24 = v23 + v21;
      if ( (SpinLock[148] & 0x100) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v49 = &TimerTable[51 * LockArray_high];
          v50 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v49[3] )
          {
            v58 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v59 = PerformanceFrequency;
            v60 = v58;
            v61 = *((_WORD *)v49 + 16);
            v62 = ((1000000 * HIDWORD(v58.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v58.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v58.LowPart)
                / PerformanceFrequency.QuadPart;
            v63 = v61 - 1;
            if ( !v61 )
              v63 = 2;
            if ( (__int64)(v49[v63 + 5] - v60.QuadPart) > 0 )
              v49[v61 + 5] = v49[v63 + 5];
            else
              v49[v61 + 5] = v60.QuadPart;
            if ( (__int64)(v49[v63 + 11] - v62) > 0 )
            {
              v49[v61 + 11] = v49[v63 + 11];
              v62 = v49[v63 + 11];
            }
            else
            {
              v49[v61 + 11] = v62;
            }
            v49[v61 + 8] = v59.QuadPart;
            v49[v61 + 14] = v50;
            v64 = *((_WORD *)v49 + 16) + 1;
            v49[2] = v62;
            v49[3] = v50;
            *((_WORD *)v49 + 16) = v64 % 3u;
          }
          v51 = v49[2];
        }
        else
        {
          LODWORD(v51) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
            SpinLock,
            v24);
        }
        v52 = *(unsigned int **)(*((_QWORD *)SpinLock + 87) + 56LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            30LL,
            &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
            SpinLock);
        }
        TcpBwManageTrackedData((__int64)SpinLock, v52, v51);
        v10 = 256LL;
        v9 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (SpinLock[148] & 0x100) != 0 )
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 64LL) + 4LL) += v24;
      }
      a3 = v24 + SpinLock[86];
      SpinLock[86] = a3;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
          SpinLock,
          v24,
          a3);
        v10 = 256LL;
      }
      SpinLock[90] -= v24;
      if ( (SpinLock[148] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 87) + 48LL) += v24;
      if ( *((char *)SpinLock + 609) < 0 )
      {
LABEL_24:
        *(_QWORD *)(a2 + 72) = 0LL;
LABEL_25:
        v27 = v98;
        if ( v98 )
        {
          v28 = *(_QWORD *)(a2 + 8);
          if ( v28 )
            *(_QWORD *)(v15 + 64) = v28;
          else
            *(_QWORD *)(a2 + 16) = v15;
          *(_QWORD *)(a2 + 8) = v27;
        }
        v6 = a5;
        goto LABEL_30;
      }
      v25 = *((_WORD *)SpinLock + 60);
      if ( (v25 & 0x100) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) != 0 )
          v26 = (PKSPIN_LOCK)(SpinLock + 94);
        else
          v26 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
        if ( v26 && v26[3] )
          goto LABEL_24;
LABEL_23:
        *((_BYTE *)SpinLock + 611) &= ~2u;
        goto LABEL_24;
      }
      v10 = (unsigned int)SpinLock[29];
      a3 = (unsigned int)SpinLock[86];
      if ( (v10 & 0x10000000) != 0 )
      {
        if ( SpinLock[88] - (int)a3 <= 0 )
        {
          SpinLock[29] = v10 & 0xEFFFFFFF;
          *((_WORD *)SpinLock + 60) = v25 & 0xFEFF;
          TcpSwitchTcbInput(SpinLock);
          v84 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
            v84 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          if ( !v84[3] )
            *((_BYTE *)SpinLock + 611) |= 2u;
          goto LABEL_24;
        }
        v83 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
          goto LABEL_160;
      }
      else
      {
        if ( SpinLock[87] - (int)a3 <= 0 )
        {
          SpinLock[29] = v10 | 0x10000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v83 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
LABEL_160:
          v83 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
      }
      if ( v83[3] )
        goto LABEL_24;
      goto LABEL_23;
    }
    if ( !v14 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v34 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)v11, (unsigned int)&v94, (__int64)&v99, v6);
    v35 = v99;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v105[0] = SpinLock;
      v105[1] = 0LL;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v105,
        (_DWORD)SpinLock,
        a2,
        0,
        v94,
        0,
        v99,
        v34,
        0,
        0,
        SpinLock[86]);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v34 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_30;
    }
    if ( v35 != v94 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    a3 = *((_QWORD *)SpinLock + 2);
    v36 = *(_QWORD *)(a2 + 24);
    v37 = *(_QWORD *)(a3 + 128);
    v10 = (unsigned __int64)v6 << 6;
    v38 = (unsigned __int64)v6 << 7;
    if ( v36 >= v35 )
    {
      v77 = (char *)ReceiveDpcTable;
      *(_QWORD *)(v38 + v37 + 56) -= v35;
      v78 = *(_DWORD *)&v77[v10 + 36];
      if ( (v78 & 1) != 0 )
        *(_DWORD *)&v77[v10 + 36] = v78 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 24) -= v35;
      goto LABEL_66;
    }
    v39 = (char *)ReceiveDpcTable;
    v40 = v35 - v36;
    *(_QWORD *)(v38 + v37 + 56) -= v36;
    v99 = v40;
    v41 = *(_DWORD *)&v39[v10 + 36];
    if ( (v41 & 1) != 0 )
      *(_DWORD *)&v39[v10 + 36] = v41 | 4;
    else
      TcpStartRcvWndTuningTimer(a6);
    v42 = *(_QWORD *)(a2 + 72);
    v43 = 0LL;
    *(_QWORD *)(a2 + 32) -= v40;
    *(_QWORD *)(a2 + 24) = 0LL;
    if ( v42 + v40 )
    {
      v10 = 256LL;
      v44 = v40 + v42;
      if ( (SpinLock[148] & 0x100) != 0 )
      {
        v53 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v54 = &TimerTable[51 * v53];
          v55 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v54[3] )
          {
            v65 = KeQueryPerformanceCounter(&v101);
            v66 = v101;
            v67 = v65;
            v68 = *((_WORD *)v54 + 16);
            v69 = ((1000000 * HIDWORD(v65.QuadPart) / (unsigned __int64)v101.QuadPart) << 32)
                + (((1000000 * HIDWORD(v65.QuadPart) % (unsigned __int64)v101.QuadPart) << 32) + 1000000LL * v65.LowPart)
                / v101.QuadPart;
            v70 = v68 - 1;
            if ( !v68 )
              v70 = 2;
            if ( (__int64)(v54[v70 + 5] - v67.QuadPart) > 0 )
              v54[v68 + 5] = v54[v70 + 5];
            else
              v54[v68 + 5] = v67.QuadPart;
            if ( (__int64)(v54[v70 + 11] - v69) > 0 )
            {
              v54[v68 + 11] = v54[v70 + 11];
              v69 = v54[v70 + 11];
            }
            else
            {
              v54[v68 + 11] = v69;
            }
            v54[v68 + 8] = v66.QuadPart;
            v54[v68 + 14] = v55;
            v71 = *((_WORD *)v54 + 16) + 1;
            v54[2] = v69;
            v54[3] = v55;
            *((_WORD *)v54 + 16) = v71 % 3u;
          }
          v56 = v54[2];
        }
        else
        {
          LODWORD(v56) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
            SpinLock,
            v44);
        }
        v57 = *(unsigned int **)(*((_QWORD *)SpinLock + 87) + 56LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            30LL,
            &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
            SpinLock);
        }
        TcpBwManageTrackedData((__int64)SpinLock, v57, v56);
        v10 = 256LL;
        v9 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (SpinLock[148] & 0x100) != 0 )
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 64LL) + 4LL) += v44;
        v43 = 0LL;
      }
      a3 = v44 + SpinLock[86];
      SpinLock[86] = a3;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
          SpinLock,
          v44,
          a3);
        v43 = 0LL;
        v10 = 256LL;
      }
      SpinLock[90] -= v44;
      if ( (SpinLock[148] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 87) + 48LL) += v44;
      if ( *((char *)SpinLock + 609) < 0 )
        goto LABEL_65;
      v45 = *((_WORD *)SpinLock + 60);
      if ( (v45 & 0x100) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) != 0 )
          v46 = (PKSPIN_LOCK)(SpinLock + 94);
        else
          v46 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
        if ( !v46 || !v46[3] )
LABEL_64:
          *((_BYTE *)SpinLock + 611) &= ~2u;
LABEL_65:
        *(_QWORD *)(a2 + 72) = v43;
LABEL_66:
        v47 = *(_QWORD *)(a2 + 24);
        goto LABEL_67;
      }
      v10 = (unsigned int)SpinLock[29];
      a3 = (unsigned int)SpinLock[86];
      if ( (v10 & 0x10000000) != 0 )
      {
        if ( SpinLock[88] - (int)a3 <= 0 )
        {
          SpinLock[29] = v10 & 0xEFFFFFFF;
          *((_WORD *)SpinLock + 60) = v45 & 0xFEFF;
          TcpSwitchTcbInput(SpinLock);
          v86 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
            v86 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          if ( !v86[3] )
            *((_BYTE *)SpinLock + 611) |= 2u;
          goto LABEL_65;
        }
        v85 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
LABEL_190:
          v85 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
      }
      else
      {
        if ( SpinLock[87] - (int)a3 <= 0 )
        {
          SpinLock[29] = v10 | 0x10000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v85 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
          goto LABEL_190;
      }
      if ( !v85[3] )
        goto LABEL_64;
      goto LABEL_65;
    }
    *(_QWORD *)(a2 + 72) = 0LL;
    v47 = 0LL;
LABEL_67:
    v14 = *(_QWORD *)(a2 + 32) + v47;
    if ( !v14 )
      break;
LABEL_30:
    v29 = *(_QWORD *)(a2 + 48);
    if ( *v11 )
    {
      if ( v29 )
      {
        v10 = (unsigned __int64)v97;
        **v97 = v29;
        *(_QWORD *)v10 = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !v29 )
      {
        v30 = *(_QWORD *)(a2 + 40);
        v31 = (_OWORD *)(a2 + 40);
        if ( v30 )
        {
          v87 = *(_QWORD **)(a2 + 8);
          if ( v87 && v87[5] )
          {
            v88 = v87[8];
            *(_QWORD *)(a2 + 8) = v88;
            if ( !v88 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            {
              v106[0] = SpinLock;
              v106[1] = 0LL;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_COMPLETING,
                (unsigned int)v106,
                (_DWORD)SpinLock,
                a2,
                0,
                v87[5],
                0,
                v87[4],
                0,
                0,
                0,
                0);
            }
            TcpCompleteClientReceiveRequest(v87, 0LL, SpinLock);
            FsbFree(v87);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
            v30 = *(_QWORD *)(a2 + 40);
          }
          *v31 = *(_OWORD *)v30;
          *(_QWORD *)(a2 + 56) = *(_QWORD *)(v30 + 16);
          v89 = SpinLock[29] ^ (SpinLock[29] ^ ~SpinLock[29]) & 0x20000000;
          SpinLock[29] = v89;
          if ( *(_QWORD *)(a2 + 64) == v30 )
          {
            *(_QWORD *)(a2 + 64) = v31;
            v89 = SpinLock[29];
          }
          v90 = *((_BYTE *)SpinLock + 611);
          if ( (v89 & 0x20000000) != 0 )
            v91 = v90 & 0xFD;
          else
            v91 = v90 | 2;
          *((_BYTE *)SpinLock + 611) = v91;
          FsbFree(v30);
        }
      }
      v32 = v97;
      *v11 = *(_QWORD *)(a2 + 48);
      *v32 = *(_QWORD *)(a2 + 56);
    }
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 35)
      && *((char *)SpinLock + 618) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v10, a3) )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, v95, v94);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
    return 0;
  if ( *v11 )
  {
    v92 = v97;
    **v97 = 0LL;
    TcpNetBufferListChainDelay(*v11, *v92, v6);
  }
  return 1;
}
