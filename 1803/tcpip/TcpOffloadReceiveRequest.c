/*
 * XREFs of TcpOffloadReceiveRequest @ 0x1C010CC84
 * Callers:
 *     TcpRequestReceive @ 0x1C00665F0 (TcpRequestReceive.c)
 *     TcpOffloadComplete @ 0x1C010C040 (TcpOffloadComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C010C950 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     OlmDereferenceConnection @ 0x1C01010D4 (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C010159C (OlmGetNlInterface.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C0102A38 (OlmQueryAbortPending.c)
 *     OlmQueryReceiveCallInProgress @ 0x1C0102E10 (OlmQueryReceiveCallInProgress.c)
 *     ReleaseOffloadRequests @ 0x1C010AF84 (ReleaseOffloadRequests.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C010BE28 (TcpMustNotOffloadReceiveRequest.c)
 *     TcpOffloadAbortRequest @ 0x1C010BE80 (TcpOffloadAbortRequest.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C010D308 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpPrepareOffloadReceiveRequest @ 0x1C010DC14 (TcpPrepareOffloadReceiveRequest.c)
 *     WPP_SF_ddd @ 0x1C010E3A4 (WPP_SF_ddd.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     WPP_SF_qq @ 0x1C010E650 (WPP_SF_qq.c)
 */

__int64 __fastcall TcpOffloadReceiveRequest(PKSPIN_LOCK SpinLock, char a2, KIRQL a3)
{
  char v3; // r14
  PKSPIN_LOCK v5; // rsi
  char v6; // r12
  unsigned int LockArray_high; // r15d
  char v9; // dl
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  KSPIN_LOCK v15; // rdi
  unsigned __int64 v16; // r12
  _QWORD *v17; // r15
  _QWORD *v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rax
  char v21; // dl
  __int64 NlInterface; // rax
  __int64 v23; // r10
  __int64 v24; // r9
  unsigned int v25; // eax
  _DWORD *v26; // roff
  KSPIN_LOCK *v27; // rcx
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // r10d
  int v32; // r11d
  unsigned int v34; // [rsp+34h] [rbp-44h]
  char v35; // [rsp+80h] [rbp+8h]
  _QWORD *v37; // [rsp+98h] [rbp+20h]

  v3 = 0;
  v35 = 0;
  v5 = SpinLock + 47;
  v6 = a2;
  if ( !a2 || SpinLock[48] )
    *((_BYTE *)SpinLock + 474) &= ~1u;
  *((_BYTE *)SpinLock + 474) &= 0xE3u;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = LockArray_high;
  if ( OlmQueryReceiveCallInProgress((__int64)SpinLock, 1)
    || ((unsigned __int8)v9 & (unsigned __int8)(*(_DWORD *)(v10 + 116) >> 23)) != 0
    || (*(_BYTE *)(v10 + 474) & 2) != 0 )
  {
    v11 = 259;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_44;
    }
    v28 = OlmQueryReceiveCallInProgress(v10, v9);
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v29, v30, v28, v31, v32);
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 704) + 16LL) == 3 )
    {
      v11 = 259;
      goto LABEL_44;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        v15 = SpinLock[48];
        v16 = MicrosecondCount / 0x3E8;
        if ( !v15 )
          goto LABEL_54;
        do
        {
          if ( (*(_DWORD *)(v15 + 56) & 1) == 0 )
            break;
          v15 = *(_QWORD *)(v15 + 64);
        }
        while ( v15 );
        if ( !v15 )
        {
LABEL_54:
          v11 = -2147483614;
          goto LABEL_39;
        }
        if ( !v5[3] )
          break;
        TcpOffloadReceiveRequestWithPartialConsumption(SpinLock);
      }
      if ( TcpMustNotOffloadReceiveRequest((__int64)SpinLock, 0LL, v13, v14) )
        break;
      v37 = (_QWORD *)TcpPrepareOffloadReceiveRequest(SpinLock, v15);
      v17 = v37;
      v18 = v37;
      if ( !v37 )
        goto LABEL_38;
      v19 = *(_QWORD *)(v15 + 64);
      if ( v19 )
      {
        while ( 1 )
        {
          v20 = TcpPrepareOffloadReceiveRequest(SpinLock, v19);
          *v17 = v20;
          v17 = (_QWORD *)v20;
          if ( !v20 )
            break;
          v19 = *(_QWORD *)(v19 + 64);
          if ( !v19 )
          {
            v18 = v37;
            goto LABEL_21;
          }
        }
        ReleaseOffloadRequests(v37, 1);
LABEL_38:
        OlmNotifyUploadIndicate(SpinLock, a3);
        v3 = 1;
        v11 = -1073741670;
        goto LABEL_39;
      }
LABEL_21:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids,
          SpinLock,
          v18);
      }
      *((_BYTE *)v5 + 98) &= ~0x20u;
      if ( (unsigned int)TcpQueryTimerTcb((__int64)SpinLock, 3, v16) )
        TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, v21, v21);
      *(_DWORD *)(SpinLock[88] + 80) = *(_DWORD *)(SpinLock[88] + 80) & 0xFFF5FFFF | 0x20000;
      if ( v35 )
      {
        KeReleaseSpinLock(SpinLock, a3);
      }
      else
      {
        ++*(_DWORD *)(SpinLock[88] + 20);
        KeReleaseSpinLock(SpinLock, a3);
        v35 = 1;
      }
      NlInterface = OlmGetNlInterface((__int64)SpinLock);
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(v24 + 352))(NlInterface, v23 + 24, v37);
      v11 = v25;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          18LL,
          &WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids,
          SpinLock,
          v25);
      }
      a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v26 = (_DWORD *)(SpinLock[88] + 80);
      *v26 &= ~0x20000u;
      if ( (*v26 & 0x80000) == 0 || (*((_BYTE *)v5 + 98) & 2) != 0 )
      {
        if ( OlmQueryAbortPending((__int64)SpinLock) == 1 )
        {
          v11 = TcpOffloadAbortRequest(v27, a3);
          a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        }
        goto LABEL_39;
      }
      LockArray_high = v34;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_0e81f56af7f53703c0626094b8d95d36_Traceguids,
        SpinLock);
    }
    v11 = v35 != 0 ? 259 : -2147483614;
LABEL_39:
    v6 = a2;
  }
  if ( v35 )
  {
    if ( v3 )
      a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    OlmDereferenceConnection((__int64)SpinLock, a3);
    v3 = 1;
  }
LABEL_44:
  if ( v6 )
  {
    if ( v3 )
      KeAcquireSpinLockRaiseToDpc(SpinLock);
  }
  else if ( !v3 )
  {
    KeReleaseSpinLock(SpinLock, a3);
  }
  return v11;
}
