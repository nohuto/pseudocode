/*
 * XREFs of CheckParentIdleWorker @ 0x1C00035C0
 * Callers:
 *     <none>
 * Callees:
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     EnableIdleTimer @ 0x1C0006370 (EnableIdleTimer.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C000A22C (PretendToSubmitParentIdleIrp.c)
 *     ChangeIdleState @ 0x1C0013364 (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x1C00134D8 (DisableIdleTimer.c)
 *     SubmitParentIdleIrp @ 0x1C00136A4 (SubmitParentIdleIrp.c)
 *     WaitForSignal @ 0x1C001F040 (WaitForSignal.c)
 *     PauseIdleTimer @ 0x1C001F930 (PauseIdleTimer.c)
 */

void __fastcall CheckParentIdleWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // al
  int v5; // edx
  _DWORD *v6; // r10
  __int64 v7; // r8
  KIRQL i; // bp
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // edx
  int v13; // eax
  __int64 v14; // r8
  int v15; // r9d
  IO_WORKITEM_ROUTINE **v16; // rax
  IO_WORKITEM_ROUTINE **v17; // rcx
  IO_WORKITEM_ROUTINE *v18; // rdx
  IO_WORKITEM_ROUTINE ***v19; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(Context + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v6 = (_DWORD *)*((_QWORD *)Context + 16);
  v7 = 0LL;
  Context[860] = 0;
  for ( i = v4; (unsigned int)v7 < *v6; v7 = (unsigned int)(v7 + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 304LL);
    if ( (v5 & 0x17) == 0 )
      goto LABEL_19;
  }
  if ( *((_DWORD *)Context + 172) == 1 )
  {
LABEL_19:
    v11 = *((_DWORD *)Context + 172);
    v15 = 22;
    goto LABEL_20;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 19, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  if ( *((_DWORD *)Context + 172) == 2 )
  {
    KeReleaseSpinLock(v2, i);
    DisableIdleTimer(Context, v9, 1346586964LL);
    if ( !Context[1376] )
      WaitForSignal(Context + 960);
    LOBYTE(v10) = 1;
    EnableIdleTimer(Context, v10, 1346586964LL);
    i = KeAcquireSpinLockRaiseToDpc(v2);
  }
  v11 = *((_DWORD *)Context + 172);
  if ( v11 )
  {
    v15 = 21;
LABEL_20:
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 171),
      v5,
      7,
      v15,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *((_QWORD *)Context + 82),
      v11);
    KeReleaseSpinLock(v2, i);
    goto LABEL_21;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 20, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  LOBYTE(v12) = 4;
  WPP_RECORDER_SF_qLL(
    *((_QWORD *)Context + 171),
    v12,
    7,
    55,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *((_QWORD *)Context + 4),
    *((_DWORD *)Context + 172),
    1);
  if ( *((_DWORD *)Context + 172) == 5 )
  {
    *((_DWORD *)Context + 172) = 1;
    KeSetEvent((PRKEVENT)(Context + 872), 0, 0);
  }
  *((_DWORD *)Context + 172) = 1;
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock(v2, i);
  if ( Context[442] == 1 || !Context[440] )
    v13 = PretendToSubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  else
    v13 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v13 < 0 )
  {
    CancelFdoIdleIrp(Context, 0LL);
    LOBYTE(v14) = 1;
    ChangeIdleState(Context, 0LL, v14);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_21:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v16 = (IO_WORKITEM_ROUTINE **)*((_QWORD *)Context + 29);
  if ( v16 != (IO_WORKITEM_ROUTINE **)(Context + 232) )
  {
    while ( 1 )
    {
      v17 = v16 - 1;
      if ( v16[3] == CheckParentIdleWorker )
        break;
      v16 = (IO_WORKITEM_ROUTINE **)*v16;
      if ( v16 == (IO_WORKITEM_ROUTINE **)(Context + 232) )
        goto LABEL_24;
    }
    v18 = *v16;
    if ( *((IO_WORKITEM_ROUTINE ***)*v16 + 1) != v16 || (v19 = (IO_WORKITEM_ROUTINE ***)v17[2], *v19 != v16) )
      __fastfail(3u);
    *v19 = (IO_WORKITEM_ROUTINE **)v18;
    *((_QWORD *)v18 + 1) = v19;
    ExFreePoolWithTag(v17, 0x43627355u);
  }
LABEL_24:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
