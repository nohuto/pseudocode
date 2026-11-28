/*
 * XREFs of ParentIdleNotificationRequestComplete @ 0x1C0009FB0
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002A7C (ChangeIdleState.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B60 (CompleteAllFunctionIdleIrps.c)
 *     AllocateWorker @ 0x1C000C3B0 (AllocateWorker.c)
 */

__int64 __fastcall ParentIdleNotificationRequestComplete(__int64 a1, _DWORD *a2, __int64 a3)
{
  char v5; // r14
  int v6; // r15d
  KIRQL v7; // si
  int v8; // edx
  int v9; // eax
  int v10; // edx
  int v11; // edi
  int v12; // edx
  _DWORD *PoolWithTag; // rsi
  KIRQL v14; // r15
  int Worker; // eax
  int v16; // edx
  __int64 v18; // [rsp+30h] [rbp-38h]

  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a3 + 1368),
      4u,
      7u,
      0x1Cu,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a3 + 32),
      a2[12]);
  v6 = a2[12];
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v18) = *(_DWORD *)(a3 + 688);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a3 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a3 + 32),
      v18,
      3);
  }
  if ( *(_DWORD *)(a3 + 688) == 5 )
  {
    *(_DWORD *)(a3 + 688) = 3;
    KeSetEvent((PRKEVENT)(a3 + 872), 0, 0);
  }
  *(_DWORD *)(a3 + 688) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 696), v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v8,
      7,
      29,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_DWORD *)(a3 + 4));
  }
  v9 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL, 0LL, a3);
  if ( v9 != 259 && v9 != -2147483631 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1368),
        v10,
        8,
        30,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        v9);
    }
    v11 = -1073741670;
    goto LABEL_28;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x18uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1368),
        v12,
        8,
        31,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        154);
    }
    goto LABEL_28;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[3] = 0;
  PoolWithTag[2] = v6;
  *((_QWORD *)PoolWithTag + 2) = a2;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  if ( KeReadStateEvent((PRKEVENT)(a3 + 312)) )
  {
    if ( KeReadStateEvent((PRKEVENT)(a3 + 416)) )
    {
      v5 = 1;
      goto LABEL_21;
    }
    *(_DWORD *)(a3 + 1228) |= 0x20u;
  }
  else
  {
    *(_DWORD *)(a3 + 1228) |= 0x10u;
  }
  *(_QWORD *)(a3 + 1232) = PoolWithTag;
  PoolWithTag = 0LL;
LABEL_21:
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v14);
  if ( !v5 )
    return 3221225494LL;
  Worker = AllocateWorker(a3, IdleFinishCompletionWorker, PoolWithTag);
  v11 = Worker;
  if ( Worker >= 0 )
    return 3221225494LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a3 + 1368),
      v16,
      8,
      32,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      Worker);
  }
  ExFreePoolWithTag(PoolWithTag, 0x43627355u);
LABEL_28:
  if ( !*(_BYTE *)(a3 + 1362) || *(_DWORD *)(a3 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a3, v11);
  ChangeIdleState(a3, 0, 1);
  KeSetEvent((PRKEVENT)(a3 + 960), 0, 0);
  UsbcReleaseRemoveLock(a3, (__int64)a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
  return 3221225494LL;
}
