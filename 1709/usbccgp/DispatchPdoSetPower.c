/*
 * XREFs of DispatchPdoSetPower @ 0x1C0004220
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     SetPdoIdle @ 0x1C000236C (SetPdoIdle.c)
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0004FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0005100 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     UsbcAcquireRemoveLock @ 0x1C0005720 (UsbcAcquireRemoveLock.c)
 *     EnableIdleTimer @ 0x1C0006370 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     AllocateWorker @ 0x1C000A400 (AllocateWorker.c)
 *     ResumeIdleTimer @ 0x1C000AA70 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000AC10 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BDAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qD @ 0x1C00105F8 (WPP_RECORDER_SF_qD_ea_1C00105F8.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010724 (WPP_RECORDER_SF_qqd.c)
 *     AllocateWorkerIfNeeded @ 0x1C0010E18 (AllocateWorkerIfNeeded.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0011D80 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0011E90 (CheckParentWaitWake.c)
 *     ChangeIdleState @ 0x1C0013364 (ChangeIdleState.c)
 *     WaitForSignal @ 0x1C001F040 (WaitForSignal.c)
 *     StartIdleTimer @ 0x1C001F8A0 (StartIdleTimer.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C00206C0 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchPdoSetPower(char *PeekContext, __int64 a2, int a3)
{
  __int64 v3; // r13
  __int64 v5; // rbx
  __int64 v6; // r15
  int v7; // ecx
  int v8; // edi
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rsi
  PIRP v12; // rax
  _IRP *v13; // rdi
  int v14; // eax
  char v15; // si
  char v16; // r12
  int v17; // edx
  KIRQL v18; // al
  char *v19; // rsi
  PIRP v20; // rax
  int v21; // edx
  int v22; // r8d
  int v23; // edx
  int v24; // esi
  int v25; // edx
  int v26; // r8d
  int v27; // edx
  int v28; // esi
  KIRQL v29; // al
  int v30; // edx
  KIRQL v31; // r14
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // edx
  __int64 v37; // rdx
  int v38; // edx
  int v39; // r8d
  int v40; // edx
  int v41; // edx
  int v42; // r8d
  KIRQL v43; // al
  int v44; // edx
  KIRQL v45; // di
  int v46; // edx
  NTSTATUS v47; // eax
  int v48; // edx
  int v49; // edx
  KIRQL v50; // r8
  _QWORD *v51; // rax
  _QWORD *v52; // rdx
  int v53; // edx
  int v54; // r8d
  int v55; // edx
  int v56; // ecx
  _DEVICE_OBJECT *v57; // rcx
  PIRP *Irp; // [rsp+28h] [rbp-70h]
  PIRP *Irpa; // [rsp+28h] [rbp-70h]
  PIRP *Irpb; // [rsp+28h] [rbp-70h]
  char v62; // [rsp+30h] [rbp-68h]
  char v63; // [rsp+A0h] [rbp+8h]
  char v64; // [rsp+A0h] [rbp+8h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)PeekContext + 29);
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 16);
  if ( !v7 )
  {
    WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 63);
    return 0;
  }
  if ( v7 != 1 )
    return *(unsigned int *)(a2 + 48);
  v9 = *(_DWORD *)(v3 + 24);
  if ( v9 == 1 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v5 + 1368),
      a2,
      3,
      64,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v6);
    SetPdoIdle(v5, (__int64)PeekContext, 2, 0, 1);
    if ( *(_BYTE *)(v5 + 1362) )
    {
      v20 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
      if ( v20 )
        CancelRemoteWakeNotificationIrp(PeekContext, v20);
    }
    v8 = 0;
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      Irp = *(PIRP **)(v5 + 32);
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v21, v22, 58);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
      v24 = *(_DWORD *)(v5 + 856);
      if ( ((v24 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        LOBYTE(v23) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(v5 + 1368),
          v23,
          7,
          59,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(v5 + 32),
          v24,
          2);
        if ( v24 == 1 )
          StopIdleTimer(v5);
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
    v64 = 1;
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      Irp = *(PIRP **)(v5 + 32);
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v25, v26, 58);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 896));
      v28 = *(_DWORD *)(v5 + 856);
      if ( ((v28 - 1) & 0xFFFFFFFD) == 0 )
      {
        *(_DWORD *)(v5 + 856) = 2;
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(v5 + 1368),
          v27,
          7,
          59,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(v5 + 32),
          v28,
          2);
        if ( v28 == 1 )
          StopIdleTimer(v5);
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
    while ( 1 )
    {
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 696));
      v31 = v29;
      if ( *(_DWORD *)(v5 + 12) == 7 )
        goto LABEL_51;
      v32 = *(_DWORD *)(v5 + 688);
      if ( !v32 || v32 == 3 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v29);
        if ( *(_BYTE *)(v5 + 1376) == 1 )
          goto LABEL_71;
        AcquireMutex((PVOID)(v5 + 904));
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v38, v39, 56);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1
          && (unsigned int)(*(_DWORD *)(v5 + 856) - 2) <= 1 )
        {
          v62 = *(_DWORD *)(v5 + 856);
          Irpa = *(PIRP **)(v5 + 32);
          goto LABEL_69;
        }
LABEL_70:
        KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
        goto LABEL_71;
      }
      v33 = v32 - 1;
      if ( !v33 )
        break;
      v34 = v33 - 1;
      if ( !v34 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v29);
        LOBYTE(v37) = 1;
        EnableIdleTimer(v5, v37, 1346586964LL);
        goto LABEL_71;
      }
      v35 = v34 - 2;
      if ( !v35 )
      {
        ChangeIdleState(v5, 2LL, 0LL);
        goto LABEL_51;
      }
      if ( v35 != 1 )
      {
        LOBYTE(v30) = 2;
        LODWORD(Irp) = *(_DWORD *)(v5 + 688);
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v5 + 1368),
          v30,
          8,
          49,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          Irp);
        goto LABEL_51;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v29);
      if ( !*(_BYTE *)(v5 + 1376) )
        WaitForSignal((PVOID)(v5 + 872));
    }
    LOBYTE(v30) = 4;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(v5 + 1368),
      v30,
      7,
      55,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(v5 + 32),
      *(_DWORD *)(v5 + 688),
      2);
    if ( *(_DWORD *)(v5 + 688) == 5 )
    {
      *(_DWORD *)(v5 + 688) = 2;
      KeSetEvent((PRKEVENT)(v5 + 872), 0, 0);
    }
    *(_DWORD *)(v5 + 688) = 2;
LABEL_51:
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 696), v31);
    if ( *(_QWORD *)(v5 + 656) )
    {
      LOBYTE(v36) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v5 + 1368),
        v36,
        7,
        50,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
        *(_QWORD *)(v5 + 656));
      if ( !IoCancelIrp(*(PIRP *)(v5 + 656)) )
      {
        LOBYTE(v36) = 4;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(v5 + 1368),
          v36,
          7,
          51,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(v5 + 656),
          0);
      }
    }
    if ( !*(_BYTE *)(v5 + 1376) )
      WaitForSignal((PVOID)(v5 + 960));
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v41, v42, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1
        && (unsigned int)(*(_DWORD *)(v5 + 856) - 2) <= 1 )
      {
        v62 = *(_DWORD *)(v5 + 856);
        Irpa = *(PIRP **)(v5 + 32);
LABEL_69:
        *(_DWORD *)(v5 + 856) = 1;
        LOBYTE(v40) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(v5 + 1368),
          v40,
          7,
          57,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          (char)Irpa,
          v62,
          1);
        StartIdleTimer(v5, 0LL);
      }
      goto LABEL_70;
    }
LABEL_71:
    if ( *(_DWORD *)(v5 + 4) == 1 )
    {
      LOBYTE(v36) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v5 + 1368),
        v36,
        3,
        62,
        (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids,
        *(_QWORD *)(v5 + 32));
    }
    else
    {
      LOBYTE(v36) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v5 + 1368),
        v36,
        3,
        61,
        (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids,
        *(_QWORD *)(v5 + 32));
      v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
      v45 = v43;
      if ( *(_DWORD *)(v5 + 336) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v43);
        LOBYTE(v46) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v46, 3, 70, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
        goto LABEL_78;
      }
      *(_DWORD *)(v5 + 336) = 1;
      LOBYTE(v44) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v44, 3, 71, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      KeResetEvent((PRKEVENT)(v5 + 312));
      *(_BYTE *)(v5 + 352) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v45);
      UsbcAcquireRemoveLock(v5, 1601662800LL, gSetD0Tag);
      v47 = PoRequestPowerIrp(
              *(PDEVICE_OBJECT *)(v5 + 32),
              2u,
              (POWER_STATE)1,
              (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceSetD0,
              0LL,
              0LL);
      v8 = v47;
      if ( v47 == 259 )
        goto LABEL_78;
      LODWORD(Irpb) = v47;
      LOBYTE(v48) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v5 + 1368),
        v48,
        8,
        72,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        Irpb);
      if ( (int)AllocateWorkerIfNeeded(v5, UnblockWorkBlockedOnPendingParentD0) < 0 )
        UnblockWorkBlockedOnPendingParentD0((char *)v5);
      UsbcReleaseRemoveLock(v5, (__int64)gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), gSetD0Tag, 0x20u);
      if ( v8 == -2147483631 )
      {
LABEL_78:
        v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
        if ( *(_BYTE *)(v5 + 352) )
        {
          *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
          *((_QWORD *)PeekContext + 45) = DispatchPdoSetPower_SetParentD0Completion;
          v51 = PeekContext + 344;
          *((_QWORD *)PeekContext + 42) = v6;
          v52 = *(_QWORD **)(v5 + 368);
          if ( *v52 != v5 + 360 )
            __fastfail(3u);
          *v51 = v5 + 360;
          v8 = 259;
          *((_QWORD *)PeekContext + 44) = v52;
          *v52 = v51;
          *(_QWORD *)(v5 + 368) = v51;
          v64 = 0;
        }
        else
        {
          v8 = -1073741668;
          if ( *(_DWORD *)(v5 + 4) == 1 )
            v8 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v50);
        if ( !v64 )
          goto LABEL_93;
      }
    }
    if ( *(_BYTE *)(v5 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(v5 + 904));
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(v5 + 1368), v53, v54, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 896), 0xFFFFFFFF) == 1 )
      {
        v56 = *(_DWORD *)(v5 + 856);
        if ( (unsigned int)(v56 - 2) <= 1 )
        {
          *(_DWORD *)(v5 + 856) = 1;
          LOBYTE(v55) = 4;
          WPP_RECORDER_SF_qLL(
            *(_QWORD *)(v5 + 1368),
            v55,
            7,
            57,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            *(_QWORD *)(v5 + 32),
            v56,
            1);
          StartIdleTimer(v5, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 904), 0);
    }
LABEL_93:
    if ( v8 != 259 )
    {
      if ( v8 < 0 )
      {
        LOBYTE(v49) = 4;
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(v5 + 1368),
          v49,
          3,
          65,
          (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
          *((_QWORD *)PeekContext + 28),
          v6);
      }
      v57 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
      *((_DWORD *)PeekContext + 4) = 1;
      PoSetPowerState(v57, *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
      CompleteFunctionIdleIrp(PeekContext);
      if ( *(_BYTE *)(v5 + 1362) )
      {
        LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, 2LL);
        return 259;
      }
      else
      {
        return 0;
      }
    }
    return (unsigned int)v8;
  }
  if ( (unsigned int)(v9 - 2) > 2 )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qD(
      *(_QWORD *)(v5 + 1368),
      a2,
      3,
      69,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v9);
    return *(unsigned int *)(v6 + 48);
  }
  WPP_RECORDER_SF_qqL(*(_QWORD *)(v5 + 1368), a2, a3, 66);
  if ( *(_DWORD *)(v3 + 24) == 4 && !PeekContext[116] )
  {
    v11 = *((_QWORD *)PeekContext + 29);
    v12 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
    v13 = v12;
    if ( v12 )
    {
      v12->IoStatus.Status = -1073741101;
      if ( *(_BYTE *)(v11 + 1362) )
      {
        CancelRemoteWakeNotificationIrp(PeekContext, v12);
      }
      else
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v11 + 1368),
          v10,
          3,
          21,
          (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
          (char)v12,
          *((_QWORD *)PeekContext + 28),
          211);
        IofCompleteRequest(v13, 0);
        UsbcReleaseRemoveLock(v11, (__int64)v13);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v11 + 200), v13, 0x20u);
      }
      CheckParentWaitWake(*((PVOID *)PeekContext + 29));
    }
    if ( !PeekContext[302] )
      CompleteFunctionIdleIrp(PeekContext);
  }
  v14 = *((_DWORD *)PeekContext + 4);
  *((_DWORD *)PeekContext + 28) = 1;
  if ( v14 != 1 )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v5 + 1368),
      v10,
      3,
      67,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v14);
    return 0;
  }
  v15 = SetPdoIdle(v5, (__int64)PeekContext, 2, 1u, 1);
  v63 = v15;
  *((_DWORD *)PeekContext + 4) = *(_DWORD *)(v3 + 24);
  if ( (unsigned int)(*(_DWORD *)(v3 + 32) - 2) <= 4 )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    if ( !PeekContext[300] && (int)AllocateWorker(v5, SetSelectiveSuspendRegistryFlag, PeekContext) < 0 )
    {
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v5 + 1368), v17, 3, 68, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    }
  }
  v8 = 0;
  PoSetPowerState(*((PDEVICE_OBJECT *)PeekContext + 28), *(POWER_STATE_TYPE *)(v3 + 16), *(POWER_STATE *)(v3 + 24));
  if ( *(_BYTE *)(v5 + 1362) )
  {
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 400));
    v19 = (char *)*((_QWORD *)PeekContext + 12);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 400), v18);
    *(_BYTE *)(*(_QWORD *)(v6 + 184) + 3LL) |= 1u;
    LockSendSetFeatureControlRequestForFunctionSuspend(v5, PeekContext, v6, v19 != PeekContext + 96);
    v15 = v63;
    v8 = 259;
  }
  if ( !v16 && v15 )
    ResumeIdleTimer(v5);
  return (unsigned int)v8;
}
