/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C005F758
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0029240 (TcpCcmNotifyEvent.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005E624 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C005E9EC (TcpLimitedTransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C005ED4C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C005F20C (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C005FB44 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0060008 (NlppIsCachedPathInformationValid.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C0060188 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpAllocateRecoveryTcb @ 0x1C0060200 (TcpAllocateRecoveryTcb.c)
 *     TcpLocateTcbSack @ 0x1C0060228 (TcpLocateTcbSack.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0086B50 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009AD9C (TcpTerminateSpuriousRtoDetection.c)
 *     TcpQueryTimerTcb @ 0x1C00DCD80 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0133FA4 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01340AC (McTemplateK0pqqqq.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(unsigned __int16 *SpinLock, char a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int16 v7; // cx
  char v8; // al
  __int64 v9; // r8
  char v10; // al
  int v11; // r9d
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  KSPIN_LOCK v15; // rcx
  unsigned __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  unsigned int LockArray_high; // edi
  int v22; // ebx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v26; // edx
  unsigned int v27; // edi
  unsigned __int64 v28; // rbx
  int TimerTcb; // eax
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  int v33; // eax
  KSPIN_LOCK v34; // rcx
  __int64 v35; // rdx
  KSPIN_LOCK v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // ecx
  KSPIN_LOCK v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 Arg2; // [rsp+28h] [rbp-31h]
  __int64 v43; // [rsp+40h] [rbp-19h] BYREF
  __int128 v44; // [rsp+48h] [rbp-11h] BYREF
  GUID Activity; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v46[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v47; // [rsp+78h] [rbp+1Fh] BYREF

  v2 = SpinLock[60];
  TcpCcmNotifyEvent((__int64)SpinLock, 4u, 1, *((_DWORD *)SpinLock + 31), 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
    && (byte_1C0206F32 & 0x10) != 0 )
  {
    v44 = (unsigned __int64)SpinLock;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)&v44,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 48),
      *((_DWORD *)SpinLock + 49),
      1,
      *((_DWORD *)SpinLock + 31));
  }
  v7 = SpinLock[60] & 0x300;
  if ( !v7 )
    goto LABEL_6;
  if ( (*((_BYTE *)SpinLock + 681) & 1) == 0 )
    goto LABEL_47;
  if ( v7 == 768 )
    goto LABEL_8;
  if ( !a2
    || (v34 = *((_QWORD *)SpinLock + 98),
        v35 = *(unsigned int *)(v34 + 8),
        v43 = *(_QWORD *)(v34 + 24),
        TcpLocateTcbSack(SpinLock, v35, &v43))
    || *(_QWORD *)v43
    || *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 8LL) - *(_DWORD *)(v43 + 12) <= 0 )
  {
LABEL_47:
    TcpTerminateSpuriousRtoDetection(SpinLock, HIBYTE(SpinLock[60]) & 3);
LABEL_6:
    v8 = 0;
    goto LABEL_7;
  }
  v8 = TcpContinueSpuriousRtoDetection(SpinLock, 0);
LABEL_7:
  if ( v8 )
    return;
LABEL_8:
  v9 = *((_QWORD *)SpinLock + 98);
  if ( v9 && *((_DWORD *)SpinLock + 31) - *(_DWORD *)v9 < 0 )
  {
    if ( (SpinLock[60] & 0x300) != 0 || (v2 & 0x300) != 0x200 )
      goto LABEL_18;
    v20 = TcpComputeRtoTcbSendInternal(SpinLock, 0LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v22 = v20;
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL, v23, v24);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v22, MicrosecondCount / 0x3E8, LockArray_high, 0);
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    v26 = LockArray_high;
LABEL_43:
    TcpTcbDelay((__int64)SpinLock, v26);
LABEL_18:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  LOBYTE(v5) = *((_BYTE *)SpinLock + 160);
  if ( (unsigned __int8)v5 < 3u )
  {
    if ( !v9 || (*((_BYTE *)SpinLock + 681) & 1) == 0 || *((_DWORD *)SpinLock + 31) - *(_DWORD *)(v9 + 52) >= 0 )
      goto LABEL_12;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F32 & 4) != 0 )
    {
      *(_QWORD *)&Activity.Data1 = SpinLock;
      *(_QWORD *)Activity.Data4 = 0LL;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_EARLY_RETRANSMIT_EVENT,
        &Activity,
        SpinLock,
        *((_DWORD *)SpinLock + 31),
        *(_DWORD *)(v9 + 52),
        (unsigned __int8)v5);
    }
    v11 = *((_DWORD *)SpinLock + 31);
    *((_BYTE *)SpinLock + 160) = 3;
    TcpCcmNotifyEvent((__int64)SpinLock, 4u, 1, v11, 0);
  }
  else if ( (_BYTE)v5 != 3 )
  {
LABEL_12:
    v10 = *((_BYTE *)SpinLock + 681) & 1;
    if ( (unsigned __int8)v5 < 3u )
    {
      if ( !v10 || a2 )
      {
        TcpLimitedTransmitTcbSend((unsigned int *)SpinLock, v5, v9, v6);
        return;
      }
      goto LABEL_18;
    }
    if ( v10 && (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
      return;
    }
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    v26 = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_43;
  }
  if ( TcpAllocateRecoveryTcb(SpinLock) )
  {
    v14 = *((_DWORD *)SpinLock + 31);
    v15 = *((_QWORD *)SpinLock + 98);
    *((_DWORD *)SpinLock + 29) |= 0x2000000u;
    *(_DWORD *)(v15 + 4) = v14;
    *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 8LL) = *((_DWORD *)SpinLock + 33);
    *(_DWORD *)(*((_QWORD *)SpinLock + 98) + 44LL) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
    v16 = SpinLock[61];
    if ( (v16 & 0x20) != 0 )
    {
      SpinLock[61] = v16 & 0xFFDF;
      v27 = HIDWORD(KeGetPcr()[1].LockArray);
      v28 = TcpQueryMicrosecondCount(v27, 0LL, v12, v13) / 0x3E8uLL;
      TimerTcb = TcpQueryTimerTcb(SpinLock, 0LL, (unsigned int)v28);
      v31 = *((_DWORD *)SpinLock + 159);
      if ( TimerTcb >= v31 )
        v32 = 0;
      else
        v32 = v31 - TimerTcb;
      *((_DWORD *)SpinLock + 159) = v32;
      v33 = TcpComputeRtoTcbSendInternal(SpinLock, v30);
      *((_DWORD *)SpinLock + 159) += v33;
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v33, v28, v27, 0);
    }
  }
  if ( (SpinLock[332] & 2) != 0 )
  {
    v36 = *((_QWORD *)SpinLock + 96);
    v37 = *(_QWORD *)(v36 + 16);
    if ( *(_DWORD *)(v37 + 88) != -1 )
    {
      *(_DWORD *)(v37 + 28) += *((_DWORD *)SpinLock + 48);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96)
                                                                                                  + 16LL)
                                                                                      + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96) + 16LL) + 24LL);
      v36 = *((_QWORD *)SpinLock + 96);
    }
    *(_BYTE *)(*(_QWORD *)(v36 + 16) + 44LL) = 1;
  }
  if ( (byte_1C0206F32 & 0x40) != 0 )
  {
    v38 = *((_DWORD *)SpinLock + 48);
    if ( v38 >= *((_DWORD *)SpinLock + 49) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_36;
      if ( TcpipTraceFiltersExist && (SpinLock[345] & 0x200) == 0 )
        goto LABEL_33;
      LODWORD(Arg2) = *((_DWORD *)SpinLock + 49);
      v46[0] = SpinLock;
      v46[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE,
        (unsigned int)v46,
        (_DWORD)SpinLock,
        v38,
        Arg2);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
LABEL_33:
    if ( (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206F32 & 0x40) != 0 )
    {
      v47 = (unsigned __int64)SpinLock;
      LODWORD(Arg2) = *((_DWORD *)SpinLock + 33);
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
        (unsigned int)&v47,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 31),
        Arg2);
    }
  }
LABEL_36:
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[332] & 4) != 0 )
  {
    v39 = *((_QWORD *)SpinLock + 96);
    v40 = *((_DWORD *)SpinLock + 49);
    v41 = *(_QWORD *)(v39 + 8);
    if ( v40 > *(_DWORD *)(v41 + 20) )
    {
      *(_DWORD *)(v41 + 20) = v40;
      v39 = *((_QWORD *)SpinLock + 96);
      v40 = *((_DWORD *)SpinLock + 49);
    }
    v17 = *(_QWORD *)(v39 + 8);
    if ( v40 < *(_DWORD *)(v17 + 24) )
      *(_DWORD *)(v17 + 24) = v40;
  }
  TcpFastRetransmitTcbSend((int *)SpinLock, v17, v18, v19);
}
