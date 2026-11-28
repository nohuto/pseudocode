/*
 * XREFs of ParentIdleNotificationCallback @ 0x1C000A320
 * Callers:
 *     <none>
 * Callees:
 *     ChangeIdleState @ 0x1C0002A7C (ChangeIdleState.c)
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0007B60 (CompleteAllFunctionIdleIrps.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000ED50 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F070 (_guard_dispatch_icall_nop.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C00154D4 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  char v2; // r13
  KIRQL v3; // al
  int v4; // edx
  KIRQL v5; // r12
  int v6; // ecx
  int v7; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rax
  int v15; // edx
  int v16; // edx
  int v17; // ebx
  int v18; // edx
  int v19; // edx
  int v20; // ebx
  KIRQL v21; // bl
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  memset(&Event, 0, sizeof(Event));
  v2 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      4,
      7,
      37,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a1 + 32));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v4 = *(_DWORD *)(a1 + 856);
  v5 = v3;
  if ( ((v4 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        7,
        38,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        *(_DWORD *)(a1 + 856));
    }
LABEL_9:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v4, 7, 39, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    }
    goto LABEL_9;
  }
  v6 = 1;
  v7 = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a1 + 32),
      1,
      4,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
    v6 = *(_DWORD *)(a1 + 688);
  }
  if ( v6 == 5 )
  {
    *(_DWORD *)(a1 + 688) = 4;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  v8 = *(_DWORD **)(a1 + 128);
  v9 = 0LL;
  *(_DWORD *)(a1 + 688) = 4;
  if ( !*v8 )
    goto LABEL_33;
  while ( 1 )
  {
    v10 = *(_QWORD *)&v8[2 * v9 + 2];
    v11 = *(_QWORD *)(v10 + 64) + 8LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 304LL) & 0x17) == 0 )
      break;
    v12 = *(_QWORD *)(*(_QWORD *)(v10 + 64) + 296LL);
    if ( v12 )
    {
      v13 = *(_QWORD **)(*(_QWORD *)(v12 + 184) + 32LL);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(v10 + 64) + 208LL));
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
      if ( !*(_BYTE *)(a1 + 1362) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1368),
            4u,
            8u,
            0x29u,
            (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
            v13,
            *v13);
        ((void (__fastcall *)(_QWORD))*v13)(v13[1]);
      }
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
      if ( *(_BYTE *)(v11 + 301) )
      {
        v14 = *(_QWORD *)(v11 + 288);
        if ( v14 )
        {
          if ( *(_BYTE *)(v14 + 68) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a1 + 1368),
                4,
                7,
                42,
                (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
                v11);
            KeSetEvent((PRKEVENT)(v11 + 200), 0, 0);
            v2 = 0;
            goto LABEL_47;
          }
        }
      }
      KeSetEvent((PRKEVENT)(v11 + 200), 0, 0);
      if ( *(_DWORD *)(a1 + 688) != 4 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 4;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v15,
            7,
            43,
            (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
        }
        goto LABEL_27;
      }
    }
    else if ( *(_BYTE *)(a1 + 1362) )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v10 + 64) + 392LL) + 59LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
        LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v11, 0LL);
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v16,
              7,
              45,
              (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
            v2 = 0;
            goto LABEL_47;
          }
LABEL_27:
          v2 = 0;
          goto LABEL_47;
        }
      }
    }
    v8 = *(_DWORD **)(a1 + 128);
    v9 = (unsigned int)(v9 + 1);
    if ( (unsigned int)v9 >= *v8 )
    {
      v7 = *(_DWORD *)(a1 + 688);
LABEL_33:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = 5;
        LODWORD(v22) = v7;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0x37u,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 32),
          v22,
          v23);
        v7 = *(_DWORD *)(a1 + 688);
      }
      v17 = v7 - 4;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          *(_DWORD *)(a1 + 688) = 5;
          KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
        }
      }
      else
      {
        KeResetEvent((PRKEVENT)(a1 + 872));
      }
      *(_DWORD *)(a1 + 688) = 5;
      goto LABEL_47;
    }
  }
  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      4,
      7,
      40,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v10 + 64) + 232LL));
LABEL_47:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  if ( !v2 )
  {
    if ( *(_BYTE *)(a1 + 1362) )
    {
LABEL_66:
      CancelFdoIdleIrp(a1, 0);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v18, 7, 48, (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids);
    }
LABEL_65:
    CompleteAllFunctionIdleIrps(a1, -1073741536);
    goto LABEL_66;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( *(_BYTE *)(a1 + 442) == 1 )
    v20 = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
  else
    v20 = 4 - (*(_BYTE *)(a1 + 440) != 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v19) = 4;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v19,
      7,
      46,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      v20);
  }
  if ( (unsigned int)FdoSendSetPowerRequest(
                       (POWER_STATE)v20,
                       (void (__fastcall *)(PDEVICE_OBJECT, UCHAR, POWER_STATE, PVOID))PoCallbackIdleSetDx,
                       &Event,
                       a1) != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v20;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x2Fu,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        *(_QWORD *)(a1 + 32),
        v22);
    }
    ChangeIdleState(a1, 1, 1);
    goto LABEL_65;
  }
  WaitForSignal(&Event);
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = 1;
    LODWORD(v22) = *(_DWORD *)(a1 + 688);
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a1 + 32),
      v22,
      v23);
  }
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 1;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v21);
}
