/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001008 (TcpLimitedTransmitTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C003C094 (TcpTcbDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C003C1A8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C004F0B8 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFastRetransmitTcbSend @ 0x1C004F2F8 (TcpFastRetransmitTcbSend.c)
 *     TcpCcmDuplicateAck @ 0x1C004FCBC (TcpCcmDuplicateAck.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0050060 (TcpSackRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00505D0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0050648 (NlppIsCachedPathInformationValid.c)
 *     TcpAllocateRecoveryTcb @ 0x1C005066C (TcpAllocateRecoveryTcb.c)
 *     TcpLocateTcbSack @ 0x1C00507A4 (TcpLocateTcbSack.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00508F0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C0050A68 (TcpQueryTimerTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0056300 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpDeferExecution @ 0x1C00CEEA4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C01361E8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C0136260 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01363C8 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0136900 (McTemplateK0pqqqxxii.c)
 *     LedbatEtwEvent @ 0x1C0149B3C (LedbatEtwEvent.c)
 *     CTcpSpuriousTimeout @ 0x1C014C878 (CTcpSpuriousTimeout.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(char *SpinLock, char a2)
{
  __int16 v2; // r14
  __int64 v5; // rdx
  __int64 v6; // r9
  __int16 v7; // cx
  char v8; // al
  KSPIN_LOCK v9; // r8
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // cx
  unsigned int *v12; // r11
  unsigned int v13; // r8d
  KSPIN_LOCK v14; // rax
  unsigned int v15; // r9d
  unsigned int v16; // r10d
  unsigned int v17; // eax
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // rsi
  unsigned __int64 v21; // rax
  char v22; // al
  int v23; // eax
  unsigned int v24; // r15d
  int v25; // r13d
  __int64 v26; // r14
  KSPIN_LOCK v27; // rbx
  KSPIN_LOCK *v28; // rsi
  unsigned __int64 v29; // rbx
  KSPIN_LOCK v30; // r8
  unsigned __int64 v31; // rbx
  int v32; // eax
  int v33; // ecx
  PKSPIN_LOCK v34; // rdx
  __int64 v35; // r14
  char *v36; // rcx
  int v37; // eax
  KSPIN_LOCK v38; // rcx
  __int16 v39; // ax
  __int64 v40; // rsi
  unsigned int v41; // esi
  unsigned __int64 v42; // rbx
  int TimerTcb; // eax
  __int64 v44; // rdx
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  KSPIN_LOCK v48; // rcx
  __int64 v49; // rdx
  __int16 v50; // ax
  unsigned __int16 v51; // dx
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v53; // rax
  __int64 v54; // rcx
  unsigned int v55; // ecx
  KSPIN_LOCK v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 Arg1; // [rsp+28h] [rbp-99h]
  unsigned int Arg1a; // [rsp+28h] [rbp-99h]
  unsigned int Arg1b; // [rsp+28h] [rbp-99h]
  unsigned int Arg1c; // [rsp+28h] [rbp-99h]
  __int64 Arg2; // [rsp+30h] [rbp-91h]
  char Arg2a; // [rsp+30h] [rbp-91h]
  int v66; // [rsp+40h] [rbp-81h]
  __int64 v67; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  char *v69; // [rsp+88h] [rbp-39h] BYREF
  __int64 v70; // [rsp+90h] [rbp-31h]
  _QWORD v71[2]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v72[2]; // [rsp+A8h] [rbp-19h] BYREF
  GUID Activity; // [rsp+B8h] [rbp-9h] BYREF
  __int128 v74; // [rsp+C8h] [rbp+7h] BYREF
  _QWORD v75[2]; // [rsp+D8h] [rbp+17h] BYREF

  v2 = *((_WORD *)SpinLock + 60);
  ((void (*)(void))TcpCcmDuplicateAck)();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    v69 = 0LL;
    v70 = 0LL;
    if ( (byte_1C020ACB2 & 0x10) != 0 )
    {
      v66 = *((_DWORD *)SpinLock + 31);
      Arg2a = *((_DWORD *)SpinLock + 49);
      Arg1a = *((_DWORD *)SpinLock + 48);
      v70 = 0LL;
      v69 = SpinLock;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
        (unsigned int)&v69,
        (_DWORD)SpinLock,
        Arg1a,
        Arg2a,
        1,
        v66);
    }
  }
  v6 = 768LL;
  v7 = *((_WORD *)SpinLock + 60) & 0x300;
  if ( !v7 )
    goto LABEL_6;
  if ( (SpinLock[633] & 1) != 0 )
  {
    if ( v7 == 768 )
      goto LABEL_9;
    if ( a2 )
    {
      v48 = *((_QWORD *)SpinLock + 93);
      v49 = *(unsigned int *)(v48 + 8);
      v67 = *(_QWORD *)(v48 + 24);
      if ( !TcpLocateTcbSack(SpinLock, v49, &v67, 768LL, Arg1, Arg2)
        && !*(_QWORD *)v67
        && *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 8LL) - *(_DWORD *)(v67 + 12) > 0 )
      {
        v8 = TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock);
        goto LABEL_7;
      }
    }
  }
  v10 = *((_WORD *)SpinLock + 60);
  if ( (HIBYTE(v10) & 3) == 3 || (v10 & 0x300) == 0x300 )
  {
    v11 = *((_WORD *)SpinLock + 60);
  }
  else
  {
    v11 = v10 ^ (v10 ^ ((HIBYTE(v10) - 1) << 8)) & 0x300;
    *((_WORD *)SpinLock + 60) = v11;
  }
  v5 = 2048LL;
  if ( (*((_WORD *)SpinLock + 321) & 0x800) != 0 )
  {
    v12 = (unsigned int *)(SpinLock + 196);
    v13 = 3 - (HIBYTE(v11) & 3);
    v14 = *((_QWORD *)SpinLock + 93);
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 12);
      v16 = *(_DWORD *)(v14 + 16);
    }
    else
    {
      v15 = *v12;
      v16 = *v12;
    }
    if ( (SpinLock[632] & 7) == 1 )
      goto LABEL_110;
    if ( (SpinLock[632] & 7) != 2 )
    {
      if ( (SpinLock[632] & 7) != 3 )
      {
        if ( (SpinLock[632] & 7) == 4 )
        {
          if ( v13 > 1 )
            *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
          LedbatEtwEvent(SpinLock + 208, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        }
        else if ( (SpinLock[632] & 7) == 5 )
        {
          if ( v13 <= 1 )
          {
            v17 = *((_DWORD *)SpinLock + 48);
          }
          else
          {
            v17 = 3 * *((_DWORD *)SpinLock + 41);
            *((_DWORD *)SpinLock + 48) = v17;
          }
          if ( v17 >= *v12 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v19 = MEMORY[0xFFFFF78000000008];
              v20 = &TimerTable[51 * LockArray_high];
              if ( MEMORY[0xFFFFF78000000008] != v20[3] )
              {
                v20[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * LockArray_high],
                           MEMORY[0xFFFFF78000000008]);
                v20[3] = v19;
              }
              v21 = v20[2];
            }
            else
            {
              v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            *((_QWORD *)SpinLock + 26) = v21 >> 10;
          }
        }
        goto LABEL_37;
      }
LABEL_110:
      if ( v13 > 1 )
        *((_DWORD *)SpinLock + 48) = 3 * *((_DWORD *)SpinLock + 41);
      goto LABEL_37;
    }
    CTcpSpuriousTimeout(
      (_DWORD)SpinLock + 208,
      (_DWORD)SpinLock + 192,
      (_DWORD)SpinLock + 196,
      *((_DWORD *)SpinLock + 41),
      0,
      v15,
      v16,
      v13);
  }
LABEL_37:
  *((_WORD *)SpinLock + 60) &= 0xFCFFu;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
    && (byte_1C020ACB2 & 0x20) != 0 )
  {
    Arg1b = *((_DWORD *)SpinLock + 32);
    v71[1] = 0LL;
    v71[0] = SpinLock;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, v71, SpinLock, Arg1b);
  }
LABEL_6:
  v8 = 0;
LABEL_7:
  if ( v8 )
    return;
  v6 = 768LL;
LABEL_9:
  v9 = *((_QWORD *)SpinLock + 93);
  if ( v9 && *((_DWORD *)SpinLock + 31) - *(_DWORD *)v9 < 0 )
  {
    if ( (*((_WORD *)SpinLock + 60) & 0x300) == 0 && (v2 & 0x300) == 0x200 )
    {
      v23 = TcpComputeRtoTcbSendInternal(SpinLock, 0LL);
      v24 = HIDWORD(KeGetPcr()[1].LockArray);
      v25 = v23;
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v26 = v24;
        v27 = MEMORY[0xFFFFF78000000008];
        v28 = &TimerTable[51 * v24];
        if ( MEMORY[0xFFFFF78000000008] != v28[3] )
        {
          v28[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * v24],
                     MEMORY[0xFFFFF78000000008]);
          v28[3] = v27;
        }
        v29 = v28[2];
      }
      else
      {
        v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v26 = v24;
      }
      v30 = *((_QWORD *)SpinLock + 7);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v31 = v29 / 0x3E8;
      v32 = v31 + v25;
      if ( (_DWORD)v31 + v25 != *((_DWORD *)SpinLock + 245) )
      {
        if ( !v32 )
          v32 = 1;
        *((_DWORD *)SpinLock + 245) = v32;
        v33 = *((_DWORD *)SpinLock + 244);
        if ( !v33 || v32 - v33 < 0 )
        {
          v40 = TcpGetAndWriteLockPartitionAtDpcLevel(v30, &LockHandle);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v40 + 64)) )
            RtlResumeTimerWheel(*(_QWORD *)(v40 + 64), (unsigned int)v31);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v40 + 64), SpinLock + 960) )
            TcpPartitionUpdateNextExpirationTick(v40, *((_DWORD *)SpinLock + 244));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
      }
      if ( byte_1C020ACB1 < 0 )
      {
        v50 = TimerTable[51 * v26 + 4];
        v51 = v50 ? v50 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
        {
          v72[1] = 0LL;
          v72[0] = SpinLock;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v26 + v51,
            (unsigned int)v72,
            (_DWORD)SpinLock,
            0,
            v25,
            v24,
            TimerTable[51 * v26 + 3],
            TimerTable[51 * v26 + 2],
            TimerTable[51 * v26 + 5 + v51],
            TimerTable[51 * v26 + 8 + v51]);
        }
      }
      *((_DWORD *)SpinLock + 29) |= 0x4000u;
      if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        *((_DWORD *)SpinLock + 29) |= 0x800000u;
        v34 = (PKSPIN_LOCK)(SpinLock + 544);
        v35 = v26 << 6;
        v36 = (char *)qword_1C020B1E0 + v35;
        *((_QWORD *)SpinLock + 68) = 0LL;
        if ( *((_QWORD *)v36 + 1) )
        {
          **((_QWORD **)v36 + 2) = v34;
          v36 = (char *)qword_1C020B1E0 + v35;
        }
        else
        {
          *((_QWORD *)v36 + 1) = v34;
        }
        *((_QWORD *)v36 + 2) = v34;
        if ( !*(_DWORD *)v36 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v24, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v24);
        }
      }
    }
LABEL_13:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  LOBYTE(v5) = SpinLock[160];
  if ( (_BYTE)v5 != 3 )
  {
    if ( (unsigned __int8)v5 >= 3u
      || !v9
      || (SpinLock[633] & 1) == 0
      || *((_DWORD *)SpinLock + 31) - *(_DWORD *)(v9 + 52) >= 0 )
    {
      v22 = SpinLock[633] & 1;
      if ( (unsigned __int8)v5 >= 3u )
      {
        if ( v22 && (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
        {
          TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
          return;
        }
        *((_DWORD *)SpinLock + 29) |= 0x4000u;
        TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      }
      else if ( !v22 || a2 )
      {
        TcpLimitedTransmitTcbSend((unsigned int *)SpinLock);
        return;
      }
      goto LABEL_13;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020ACB2 & 4) != 0 )
    {
      *(_QWORD *)Activity.Data4 = 0LL;
      *(_QWORD *)&Activity.Data1 = SpinLock;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_EARLY_RETRANSMIT_EVENT,
        &Activity,
        SpinLock,
        *((_DWORD *)SpinLock + 31),
        *(_DWORD *)(v9 + 52),
        (unsigned __int8)v5);
    }
    SpinLock[160] = 3;
    TcpCcmDuplicateAck(SpinLock, v5, v9, v6);
  }
  if ( TcpAllocateRecoveryTcb(SpinLock, v5, v9, v6) )
  {
    v37 = *((_DWORD *)SpinLock + 31);
    v38 = *((_QWORD *)SpinLock + 93);
    *((_DWORD *)SpinLock + 29) |= 0x2000000u;
    *(_DWORD *)(v38 + 4) = v37;
    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 8LL) = *((_DWORD *)SpinLock + 33);
    *(_DWORD *)(*((_QWORD *)SpinLock + 93) + 44LL) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
    v39 = *((_WORD *)SpinLock + 61);
    if ( (v39 & 0x20) != 0 )
    {
      *((_WORD *)SpinLock + 61) = v39 & 0xFFDF;
      v41 = HIDWORD(KeGetPcr()[1].LockArray);
      v42 = TcpQueryMicrosecondCount(v41, 0) / 0x3E8;
      TimerTcb = TcpQueryTimerTcb(SpinLock, 0LL, (unsigned int)v42);
      v45 = *((_DWORD *)SpinLock + 147);
      if ( TimerTcb >= v45 )
        v46 = 0;
      else
        v46 = v45 - TimerTcb;
      *((_DWORD *)SpinLock + 147) = v46;
      v47 = TcpComputeRtoTcbSendInternal(SpinLock, v44);
      *((_DWORD *)SpinLock + 147) += v47;
      TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v47, v42, v41, 0);
    }
  }
  if ( (SpinLock[616] & 2) != 0 )
  {
    v53 = *((_QWORD *)SpinLock + 91);
    v54 = *(_QWORD *)(v53 + 16);
    if ( *(_DWORD *)(v54 + 88) != -1 )
    {
      *(_DWORD *)(v54 + 28) += *((_DWORD *)SpinLock + 48);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91)
                                                                                                  + 16LL)
                                                                                      + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 24LL);
      v53 = *((_QWORD *)SpinLock + 91);
    }
    *(_BYTE *)(*(_QWORD *)(v53 + 16) + 44LL) = 1;
  }
  if ( (byte_1C020ACB2 & 0x40) != 0 )
  {
    v55 = *((_DWORD *)SpinLock + 48);
    if ( v55 >= *((_DWORD *)SpinLock + 49) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_82;
      if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 321) & 0x200) == 0 )
        goto LABEL_79;
      LODWORD(Arg2) = *((_DWORD *)SpinLock + 49);
      v74 = (unsigned __int64)SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE,
        (unsigned int)&v74,
        (_DWORD)SpinLock,
        v55,
        Arg2);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
LABEL_79:
    if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) && (byte_1C020ACB2 & 0x40) != 0 )
    {
      LODWORD(Arg2) = *((_DWORD *)SpinLock + 33);
      Arg1c = *((_DWORD *)SpinLock + 31);
      v75[1] = 0LL;
      v75[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
        (unsigned int)v75,
        (_DWORD)SpinLock,
        Arg1c,
        Arg2);
    }
  }
LABEL_82:
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[616] & 4) != 0 )
  {
    v56 = *((_QWORD *)SpinLock + 91);
    v57 = *((_DWORD *)SpinLock + 49);
    v58 = *(_QWORD *)(v56 + 8);
    if ( v57 > *(_DWORD *)(v58 + 76) )
    {
      *(_DWORD *)(v58 + 76) = v57;
      v56 = *((_QWORD *)SpinLock + 91);
      v57 = *((_DWORD *)SpinLock + 49);
    }
    v59 = *(_QWORD *)(v56 + 8);
    if ( v57 < *(_DWORD *)(v59 + 80) )
      *(_DWORD *)(v59 + 80) = v57;
  }
  TcpFastRetransmitTcbSend((int *)SpinLock);
}
