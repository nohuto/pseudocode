/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C000A62C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00016E4 (TcpLocateTcbSack.c)
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpTcbDelay @ 0x1C000912C (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSend @ 0x1C000A15C (TcpComputeRtoTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C000A3F0 (TcpFastRetransmitTcbSend.c)
 *     TcpCcmDuplicateAck @ 0x1C000AA38 (TcpCcmDuplicateAck.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000B2AC (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000B6B0 (TcpSackRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C000BD2C (NlppIsCachedPathInformationValid.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000BEB0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpAllocateRecoveryTcb @ 0x1C000BF28 (TcpAllocateRecoveryTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0013FD0 (TcpUpdatePathInfoTcb.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C00879F4 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009D028 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009DA78 (TcpTerminateSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FE214 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C00FE37C (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(_WORD *SpinLock, char a2)
{
  __int64 v2; // r14
  __int16 v3; // bx
  __int16 v6; // cx
  char v7; // al
  _DWORD *v8; // r8
  char v9; // dl
  char v10; // al
  int v11; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int LockArray_high; // edx
  int v14; // eax
  int v15; // eax
  KSPIN_LOCK v16; // rcx
  KSPIN_LOCK v17; // rcx
  KSPIN_LOCK v18; // rdx
  unsigned int v19; // ecx
  __int16 v20; // ax
  unsigned __int64 v21; // rbx
  int TimerTcb; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // eax
  int v26; // edx
  KSPIN_LOCK v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  KSPIN_LOCK v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-39h]
  int v35; // [rsp+20h] [rbp-39h]
  char v36[8]; // [rsp+28h] [rbp-31h]
  char v37; // [rsp+28h] [rbp-31h]
  int v38; // [rsp+38h] [rbp-21h]
  __int64 v39; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v40[2]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v41[2]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v42[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v43; // [rsp+78h] [rbp+1Fh] BYREF

  v3 = SpinLock[60];
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  ((void (*)(void))TcpCcmDuplicateAck)();
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0208D82 & 0x10) != 0 )
  {
    v38 = *((_DWORD *)SpinLock + 31);
    v37 = *((_DWORD *)SpinLock + 49);
    v34 = *((_DWORD *)SpinLock + 48);
    v40[1] = 0LL;
    v40[0] = SpinLock;
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v40,
      (_DWORD)SpinLock,
      v34,
      v37,
      1,
      v38);
  }
  v6 = SpinLock[60] & 0x300;
  if ( !v6 )
    goto LABEL_6;
  if ( (*((_BYTE *)SpinLock + 681) & 1) == 0 )
    goto LABEL_27;
  if ( v6 == 768 )
    goto LABEL_8;
  if ( !a2
    || (v26 = *((_DWORD *)SpinLock + 202),
        v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 100) + 24LL),
        TcpLocateTcbSack((__int64)SpinLock, v26, (char *)&v39))
    || *(_QWORD *)v39
    || *((_DWORD *)SpinLock + 202) - *(_DWORD *)(v39 + 12) <= 0 )
  {
LABEL_27:
    TcpTerminateSpuriousRtoDetection(SpinLock, HIBYTE(SpinLock[60]) & 3);
LABEL_6:
    v7 = 0;
    goto LABEL_7;
  }
  v7 = TcpContinueSpuriousRtoDetection((PKSPIN_LOCK)SpinLock);
LABEL_7:
  if ( v7 )
    return;
LABEL_8:
  v8 = (_DWORD *)*((_QWORD *)SpinLock + 100);
  if ( v8 && *((_DWORD *)SpinLock + 31) - *v8 < 0 )
  {
    if ( (SpinLock[60] & 0x300) != 0 || (v3 & 0x300) != 0x200 )
      goto LABEL_18;
    v11 = TcpComputeRtoTcbSend((__int64)SpinLock);
    MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v2, 0LL);
    TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v11, MicrosecondCount / 0x3E8, v2, 0);
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    LockArray_high = v2;
LABEL_23:
    TcpTcbDelay((__int64)SpinLock, LockArray_high);
LABEL_18:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  v9 = *((_BYTE *)SpinLock + 160);
  if ( v9 != 3
    && ((unsigned __int8)v9 >= 3u
     || !v8
     || (*((_BYTE *)SpinLock + 681) & 1) == 0
     || *((_DWORD *)SpinLock + 31) - v8[13] >= 0) )
  {
    v10 = *((_BYTE *)SpinLock + 681) & 1;
    if ( (unsigned __int8)v9 < 3u )
    {
      if ( !v10 || a2 )
      {
        TcpLimitedTransmitTcbSend((PKSPIN_LOCK)SpinLock);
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
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_23;
  }
  if ( (unsigned __int8)v9 < 3u )
  {
    if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0208D82 & 4) != 0 )
    {
      v41[1] = 0LL;
      v41[0] = SpinLock;
      McTemplateK0pqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_EARLY_RETRANSMIT_EVENT,
        (unsigned int)v41,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 31),
        v8[13],
        v9);
    }
    *((_BYTE *)SpinLock + 160) = 3;
    TcpCcmDuplicateAck(SpinLock);
  }
  v14 = *((_DWORD *)SpinLock + 33);
  *((_DWORD *)SpinLock + 173) |= 0x8000000u;
  *((_DWORD *)SpinLock + 202) = v14;
  v15 = TcpQueryMicrosecondCount((unsigned int)v2, 0LL);
  v16 = *((_QWORD *)SpinLock + 2);
  *((_DWORD *)SpinLock + 256) = v15;
  ++*(_DWORD *)(*(_QWORD *)(v16 + 128) + 192 * v2 + 156);
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0208D82 & 0x40) != 0 )
  {
    *(_DWORD *)v36 = *((_DWORD *)SpinLock + 33);
    v35 = *((_DWORD *)SpinLock + 31);
    v42[1] = 0LL;
    v42[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
      (unsigned int)v42,
      (_DWORD)SpinLock,
      v35,
      *(_QWORD *)v36);
  }
  if ( TcpAllocateRecoveryTcb(SpinLock) )
  {
    v17 = *((_QWORD *)SpinLock + 100);
    *((_DWORD *)SpinLock + 29) |= 0x2000000u;
    *(_DWORD *)(v17 + 4) = *((_DWORD *)SpinLock + 31);
    *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 44LL) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
    if ( (SpinLock[343] & 0x10) != 0 )
    {
      v18 = *((_QWORD *)SpinLock + 100);
      v19 = *(_DWORD *)(v18 + 44);
      if ( v19 <= *((_DWORD *)SpinLock + 49) )
        v19 = *((_DWORD *)SpinLock + 49);
      *(_DWORD *)(v18 + 64) = v19;
      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 60LL) = 0;
      *(_DWORD *)(*((_QWORD *)SpinLock + 100) + 56LL) = 0;
    }
    v20 = SpinLock[61];
    if ( (v20 & 0x20) != 0 )
    {
      SpinLock[61] = v20 & 0xFFDF;
      v21 = TcpQueryMicrosecondCount((unsigned int)v2, 0LL) / 0x3E8uLL;
      TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 0, v21);
      v23 = *((_DWORD *)SpinLock + 159);
      if ( TimerTcb >= v23 )
        v24 = 0;
      else
        v24 = v23 - TimerTcb;
      *((_DWORD *)SpinLock + 159) = v24;
      v25 = TcpComputeRtoTcbSend((__int64)SpinLock);
      *((_DWORD *)SpinLock + 159) += v25;
      TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v25, v21, v2, 0);
    }
  }
  if ( (SpinLock[332] & 2) != 0 )
  {
    v27 = *((_QWORD *)SpinLock + 98);
    v28 = *(_QWORD *)(v27 + 16);
    if ( *(_DWORD *)(v28 + 88) != -1 )
    {
      *(_DWORD *)(v28 + 28) += *((_DWORD *)SpinLock + 48);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98)
                                                                                                  + 16LL)
                                                                                      + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 24LL);
      v27 = *((_QWORD *)SpinLock + 98);
    }
    *(_BYTE *)(*(_QWORD *)(v27 + 16) + 44LL) = 1;
  }
  if ( (byte_1C0208D82 & 0x40) != 0 )
  {
    v29 = *((_DWORD *)SpinLock + 48);
    if ( v29 >= *((_DWORD *)SpinLock + 49)
      && dword_1C0200D24 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      *(_DWORD *)v36 = *((_DWORD *)SpinLock + 49);
      v43 = (unsigned __int64)SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE,
        (unsigned int)&v43,
        (_DWORD)SpinLock,
        v29,
        *(_QWORD *)v36);
    }
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[332] & 4) != 0 )
  {
    v30 = *((_QWORD *)SpinLock + 98);
    v31 = *((_DWORD *)SpinLock + 49);
    v32 = *(_QWORD *)(v30 + 8);
    if ( v31 > *(_DWORD *)(v32 + 20) )
    {
      *(_DWORD *)(v32 + 20) = v31;
      v30 = *((_QWORD *)SpinLock + 98);
      v31 = *((_DWORD *)SpinLock + 49);
    }
    v33 = *(_QWORD *)(v30 + 8);
    if ( v31 < *(_DWORD *)(v33 + 24) )
      *(_DWORD *)(v33 + 24) = v31;
  }
  TcpFastRetransmitTcbSend((int *)SpinLock);
}
