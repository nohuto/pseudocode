/*
 * XREFs of CheckParentIdleWorker @ 0x1C00044D0
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002A7C (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x1C0002B90 (DisableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000C0D4 (PretendToSubmitParentIdleIrp.c)
 *     SubmitParentIdleIrp @ 0x1C0015640 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0021A10 (PauseIdleTimer.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

void __fastcall CheckParentIdleWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v3; // rbp
  KIRQL v4; // al
  int v5; // edx
  _DWORD *v6; // r10
  KIRQL v7; // r14
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  int v11; // edx
  int v12; // eax
  int v13; // r9d
  IO_WORKITEM_ROUTINE **v14; // rax
  IO_WORKITEM_ROUTINE *v15; // rcx
  void **v16; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = (KSPIN_LOCK *)(Context + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v6 = (_DWORD *)*((_QWORD *)Context + 16);
  Context[860] = 0;
  v7 = v4;
  v8 = 0;
  if ( *v6 )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v8 + 2] + 64LL) + 304LL);
      if ( (v5 & 0x17) == 0 )
        break;
      if ( (unsigned int)++v8 >= *v6 )
        goto LABEL_4;
    }
LABEL_25:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *((_DWORD *)Context + 172);
      v13 = 22;
      goto LABEL_27;
    }
    goto LABEL_28;
  }
LABEL_4:
  v9 = *((_DWORD *)Context + 172);
  if ( v9 == 1 )
    goto LABEL_25;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 19, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    v9 = *((_DWORD *)Context + 172);
  }
  if ( v9 == 2 )
  {
    KeReleaseSpinLock(v3, v7);
    DisableIdleTimer((__int64)Context);
    if ( !Context[1376] )
      WaitForSignal(Context + 960);
    LOBYTE(v10) = 1;
    EnableIdleTimer(Context, v10, 1346586964LL);
    v7 = KeAcquireSpinLockRaiseToDpc(v3);
    v9 = *((_DWORD *)Context + 172);
  }
  if ( v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 21;
LABEL_27:
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 171),
        v5,
        7,
        v13,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        *((_QWORD *)Context + 82),
        v9);
    }
LABEL_28:
    KeReleaseSpinLock(v3, v7);
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 20, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qLL(
        *((_QWORD *)Context + 171),
        v11,
        7,
        55,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        *((_QWORD *)Context + 4),
        *((_DWORD *)Context + 172),
        1);
    }
  }
  if ( *((_DWORD *)Context + 172) == 5 )
  {
    *((_DWORD *)Context + 172) = 1;
    KeSetEvent((PRKEVENT)(Context + 872), 0, 0);
  }
  *((_DWORD *)Context + 172) = 1;
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock(v3, v7);
  if ( Context[442] == 1 || !Context[440] )
    v12 = PretendToSubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  else
    v12 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v12 < 0 )
  {
    CancelFdoIdleIrp(Context, 0LL);
    ChangeIdleState((__int64)Context, 0, 1);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_29:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v14 = (IO_WORKITEM_ROUTINE **)*((_QWORD *)Context + 29);
  if ( v14 != (IO_WORKITEM_ROUTINE **)(Context + 232) )
  {
    while ( 1 )
    {
      v15 = *v14;
      if ( v14[3] == CheckParentIdleWorker )
        break;
      v14 = (IO_WORKITEM_ROUTINE **)*v14;
      if ( (char *)v15 == Context + 232 )
        goto LABEL_32;
    }
    if ( *((IO_WORKITEM_ROUTINE ***)v15 + 1) != v14 || (v16 = (void **)v14[1], *v16 != v14) )
      __fastfail(3u);
    *v16 = v15;
    *((_QWORD *)v15 + 1) = v16;
    ExFreePoolWithTag(v14 - 1, 0x43627355u);
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
