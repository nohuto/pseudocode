/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C006C67C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C0001884 (TcpLocateTcbSack.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00019A8 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0010AF0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpCcmNotifyEvent @ 0x1C00225A0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C0069BFC (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpDeferExecution @ 0x1C006A190 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpFastRetransmitTcbSend @ 0x1C006A538 (TcpFastRetransmitTcbSend.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     NlppIsCachedPathInformationValid @ 0x1C006B894 (NlppIsCachedPathInformationValid.c)
 *     TcpSackRetransmitTcbSend @ 0x1C006CB74 (TcpSackRetransmitTcbSend.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C006D164 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpAllocateRecoveryTcb @ 0x1C006D1DC (TcpAllocateRecoveryTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006FD60 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C00EE8D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C00EEE28 (McTemplateK0pqqqxxii.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(__int64 a1, char a2)
{
  __int16 v2; // bx
  __int16 v5; // cx
  unsigned __int16 v6; // dx
  char v7; // al
  __int64 v8; // r8
  unsigned __int8 v9; // dl
  char v10; // al
  int v11; // eax
  unsigned int LockArray_high; // r15d
  int v13; // r12d
  KSPIN_LOCK v14; // rbx
  __int64 v15; // r14
  KSPIN_LOCK *v16; // rsi
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  int v20; // eax
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r14
  char *v24; // rcx
  unsigned int v25; // r9d
  int v26; // eax
  __int64 v27; // rcx
  PKSPIN_LOCK *v28; // rsi
  __int64 v29; // rcx
  int v30; // edx
  __int16 v31; // ax
  unsigned __int16 v32; // dx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // ecx
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 Arg1; // [rsp+28h] [rbp-99h]
  __int64 Arg1a; // [rsp+28h] [rbp-99h]
  __int64 Arg2; // [rsp+30h] [rbp-91h]
  __int64 v44; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  _QWORD v46[2]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v47[2]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v48[2]; // [rsp+A8h] [rbp-19h] BYREF
  GUID Activity; // [rsp+B8h] [rbp-9h] BYREF
  _QWORD v50[2]; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v51; // [rsp+D8h] [rbp+17h] BYREF

  v2 = *(_WORD *)(a1 + 120);
  TcpCcmNotifyEvent(a1, 4u, 1u, *(_DWORD *)(a1 + 124), Arg1, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v46[0] = a1;
    v46[1] = 0LL;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v46,
      a1,
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 196),
      1,
      *(_DWORD *)(a1 + 124));
  }
  v5 = (*(_WORD *)(a1 + 120) >> 9) & 3;
  if ( !v5 )
    goto LABEL_16;
  if ( (*(_BYTE *)(a1 + 609) & 4) == 0 )
    goto LABEL_9;
  if ( v5 == 3 )
    goto LABEL_18;
  if ( !a2
    || (v29 = *(_QWORD *)(a1 + 720),
        v30 = *(_DWORD *)(v29 + 8),
        v44 = *(_QWORD *)(v29 + 24),
        TcpLocateTcbSack(a1, v30, (char *)&v44))
    || *(_QWORD *)v44
    || *(_DWORD *)(*(_QWORD *)(a1 + 720) + 8LL) - *(_DWORD *)(v44 + 12) <= 0 )
  {
LABEL_9:
    v6 = *(_WORD *)(a1 + 120);
    if ( ((v6 >> 9) & 3) != 3 && (v6 & 0x600) != 0x600 )
      *(_WORD *)(a1 + 120) = v6 ^ (v6 ^ (((v6 >> 9) - 1) << 9)) & 0x600;
    TcpCcmNotifyEvent(a1, 7u, 0, 0, Arg1a, 0);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v47[0] = a1;
      v47[1] = 0LL;
      McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SPURIOUS_RTO_DETECTION_END, v47, a1, *(_DWORD *)(a1 + 128));
    }
LABEL_16:
    v7 = 0;
    goto LABEL_17;
  }
  v7 = TcpContinueSpuriousRtoDetection((_WORD *)a1, 0);
LABEL_17:
  if ( v7 )
    return;
LABEL_18:
  v8 = *(_QWORD *)(a1 + 720);
  if ( v8 && *(_DWORD *)(a1 + 124) - *(_DWORD *)v8 < 0 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0 && (v2 & 0x600) == 0x400 )
    {
      v11 = TcpComputeRtoTcbSendInternal(a1, 0LL);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v13 = v11;
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v14 = MEMORY[0xFFFFF78000000008];
        v15 = LockArray_high;
        v16 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v16[3] )
        {
          v16[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v16[3] = v14;
        }
        v17 = v16[2];
      }
      else
      {
        v17 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v15 = LockArray_high;
      }
      v18 = *(_QWORD *)(a1 + 56);
      v19 = v17 / 0x3E8;
      v20 = v19 + v13;
      if ( (_DWORD)v19 + v13 != *(_DWORD *)(a1 + 812) )
      {
        if ( !v20 )
          v20 = 1;
        *(_DWORD *)(a1 + 812) = v20;
        v21 = *(_DWORD *)(a1 + 808);
        if ( !v21 || v20 - v21 < 0 )
        {
          v28 = TcpGetAndWriteLockPartitionAtDpcLevel(v18, &LockHandle);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v28[3]) )
            RtlResumeTimerWheel(v28[3], (unsigned int)v19);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v28[3], a1 + 792) )
            TcpPartitionUpdateNextExpirationTick((__int64)v28, *(_DWORD *)(a1 + 808));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v31 = TimerTable[51 * v15 + 4];
        v32 = v31 ? v31 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0) )
        {
          v48[1] = 0LL;
          v48[0] = a1;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v15 + v32,
            (unsigned int)v48,
            a1,
            0,
            v13,
            LockArray_high,
            TimerTable[51 * v15 + 3],
            TimerTable[51 * v15 + 2],
            TimerTable[51 * v15 + 5 + v32],
            TimerTable[51 * v15 + 8 + v32]);
        }
      }
      *(_DWORD *)(a1 + 116) |= 0x10000u;
      if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v22 = a1 + 520;
        v23 = v15 << 6;
        v24 = (char *)qword_1C01ECB90 + v23;
        *(_QWORD *)(a1 + 520) = 0LL;
        if ( *((_QWORD *)v24 + 1) )
        {
          **((_QWORD **)v24 + 2) = v22;
          v24 = (char *)qword_1C01ECB90 + v23;
        }
        else
        {
          *((_QWORD *)v24 + 1) = v22;
        }
        *((_QWORD *)v24 + 2) = v22;
        if ( !*(_DWORD *)v24 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
        }
      }
    }
LABEL_21:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
    return;
  }
  v9 = *(_BYTE *)(a1 + 160);
  if ( v9 != 3 )
  {
    if ( v9 >= 3u || !v8 || (*(_BYTE *)(a1 + 609) & 4) == 0 || *(_DWORD *)(a1 + 124) - *(_DWORD *)(v8 + 52) >= 0 )
    {
      v10 = *(_BYTE *)(a1 + 609) & 4;
      if ( v9 >= 3u )
      {
        if ( v10 && (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
        {
          TcpSackRetransmitTcbSend(a1);
          return;
        }
        *(_DWORD *)(a1 + 116) |= 0x10000u;
        TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
      }
      else if ( !v10 || a2 )
      {
        TcpLimitedTransmitTcbSend((unsigned int *)a1);
        return;
      }
      goto LABEL_21;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      *(_QWORD *)&Activity.Data1 = a1;
      *(_QWORD *)Activity.Data4 = 0LL;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_EARLY_RETRANSMIT_EVENT,
        &Activity,
        (const void *)a1,
        *(_DWORD *)(a1 + 124),
        *(_DWORD *)(v8 + 52),
        v9);
    }
    v25 = *(_DWORD *)(a1 + 124);
    *(_BYTE *)(a1 + 160) = 3;
    TcpCcmNotifyEvent(a1, 4u, 1u, v25, Arg1a, 0);
  }
  if ( TcpAllocateRecoveryTcb(a1) )
  {
    v26 = *(_DWORD *)(a1 + 124);
    v27 = *(_QWORD *)(a1 + 720);
    *(_DWORD *)(a1 + 116) |= 0x8000000u;
    *(_DWORD *)(v27 + 4) = v26;
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 8LL) = *(_DWORD *)(a1 + 132);
    *(_DWORD *)(*(_QWORD *)(a1 + 720) + 44LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
  }
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 696);
    v35 = *(_QWORD *)(v34 + 16);
    if ( *(_DWORD *)(v35 + 88) != -1 )
    {
      *(_DWORD *)(v35 + 28) += *(_DWORD *)(a1 + 192);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696)
                                                                                             + 16LL)
                                                                                 + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 24LL);
      v34 = *(_QWORD *)(a1 + 696);
    }
    *(_BYTE *)(*(_QWORD *)(v34 + 16) + 44LL) = 1;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v36 = *(_DWORD *)(a1 + 192);
    if ( v36 >= *(_DWORD *)(a1 + 196) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_65;
      if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0 )
        goto LABEL_62;
      LODWORD(Arg2) = *(_DWORD *)(a1 + 196);
      v50[0] = a1;
      v50[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE,
        (unsigned int)v50,
        a1,
        v36,
        Arg2);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
LABEL_62:
    if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v51 = (unsigned __int64)a1;
      LODWORD(Arg2) = *(_DWORD *)(a1 + 132);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
        (unsigned int)&v51,
        a1,
        *(_DWORD *)(a1 + 124),
        Arg2);
    }
  }
LABEL_65:
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 172), *(_DWORD **)(a1 + 24)) )
    TcpUpdatePathInfoTcb(a1, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(a1);
  if ( (*(_BYTE *)(a1 + 592) & 4) != 0 )
  {
    v37 = *(_QWORD *)(a1 + 696);
    v38 = *(_DWORD *)(a1 + 196);
    v39 = *(_QWORD *)(v37 + 8);
    if ( v38 > *(_DWORD *)(v39 + 76) )
    {
      *(_DWORD *)(v39 + 76) = v38;
      v37 = *(_QWORD *)(a1 + 696);
      v38 = *(_DWORD *)(a1 + 196);
    }
    v40 = *(_QWORD *)(v37 + 8);
    if ( v38 < *(_DWORD *)(v40 + 80) )
      *(_DWORD *)(v40 + 80) = v38;
  }
  TcpFastRetransmitTcbSend(a1);
}
