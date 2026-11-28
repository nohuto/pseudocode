/*
 * XREFs of ParentIdleNotificationCallback @ 0x1C00069A0
 * Callers:
 *     <none>
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C0003470 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0005310 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0008BA0 (CompleteAllFunctionIdleIrps.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C1E0 (_guard_dispatch_icall_nop.c)
 *     ChangeIdleState @ 0x1C0013364 (ChangeIdleState.c)
 *     DeriveParentIdlePowerStateFromChildrenIdleState @ 0x1C0013448 (DeriveParentIdlePowerStateFromChildrenIdleState.c)
 *     WaitForSignal @ 0x1C001F040 (WaitForSignal.c)
 */

void __fastcall ParentIdleNotificationCallback(__int64 a1)
{
  KIRQL v2; // r13
  int v3; // edx
  POWER_STATE v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // rax
  char v11; // di
  int v12; // edx
  KIRQL v13; // bl
  __int64 v14; // r8
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  struct _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF

  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1368),
    4,
    7,
    37,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32));
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v3 = *(_DWORD *)(a1 + 856) - 1;
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    LODWORD(v15) = *(_DWORD *)(a1 + 856);
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v3, 7, 38, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids, v15);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
    return;
  }
  if ( *(_DWORD *)(a1 + 688) != 1 )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v3, 7, 39, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
    return;
  }
  v4.SystemState = PowerSystemSleeping3;
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x37u,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    1,
    4);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 4;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  v5 = *(_DWORD **)(a1 + 128);
  v6 = 0LL;
  *(_DWORD *)(a1 + 688) = 4;
  if ( *v5 )
  {
    do
    {
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 8LL;
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 304LL) & 0x17) == 0 )
      {
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          4,
          7,
          40,
          (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 232LL));
        v11 = 0;
        goto LABEL_19;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 296LL);
      if ( v8 )
      {
        v9 = *(_QWORD **)(*(_QWORD *)(v8 + 184) + 32LL);
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 208LL));
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
        if ( !*(_BYTE *)(a1 + 1362) )
        {
          WPP_RECORDER_SF_qq(
            *(_QWORD *)(a1 + 1368),
            4u,
            8u,
            0x29u,
            (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
            v9,
            *v9);
          ((void (__fastcall *)(_QWORD))*v9)(v9[1]);
        }
        v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
        if ( *(_BYTE *)(v7 + 301) )
        {
          v10 = *(_QWORD *)(v7 + 288);
          if ( v10 )
          {
            if ( *(_BYTE *)(v10 + 68) )
            {
              WPP_RECORDER_SF_q(
                *(_QWORD *)(a1 + 1368),
                4,
                7,
                42,
                (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
                v7);
              KeSetEvent((PRKEVENT)(v7 + 200), 0, 0);
              v11 = 0;
              goto LABEL_19;
            }
          }
        }
        KeSetEvent((PRKEVENT)(v7 + 200), 0, 0);
        if ( *(_DWORD *)(a1 + 688) != 4 )
        {
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 43, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
          v11 = 0;
          goto LABEL_19;
        }
      }
      else if ( *(_BYTE *)(a1 + 1362) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v6 + 8) + 64LL) + 392LL) + 59LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(a1, v7, 0LL);
          v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 688) != 4 )
          {
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              4,
              7,
              45,
              (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
            v11 = 0;
            goto LABEL_19;
          }
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < **(_DWORD **)(a1 + 128) );
  }
  LODWORD(v18) = 5;
  LODWORD(v17) = *(_DWORD *)(a1 + 688);
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x37u,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    v17,
    v18);
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 5;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 5;
  v11 = 1;
LABEL_19:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v2);
  if ( !v11 )
  {
    if ( *(_BYTE *)(a1 + 1362) )
    {
LABEL_42:
      CancelFdoIdleIrp(a1, 0);
      return;
    }
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 7, 48, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
LABEL_41:
    CompleteAllFunctionIdleIrps(a1, 3221225760LL);
    goto LABEL_42;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( *(_BYTE *)(a1 + 442) == 1 )
  {
    v4.SystemState = DeriveParentIdlePowerStateFromChildrenIdleState(a1);
  }
  else if ( *(_BYTE *)(a1 + 440) )
  {
    v4.SystemState = PowerSystemSleeping2;
  }
  LODWORD(v16) = v4;
  LOBYTE(v12) = 4;
  WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v12, 7, 46, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids, v16);
  if ( (unsigned int)FdoSendSetPowerRequest(
                       v4,
                       (void (__fastcall *)(PDEVICE_OBJECT, UCHAR, POWER_STATE, PVOID))PoCallbackIdleSetDx,
                       &Event,
                       a1) != 259 )
  {
    LODWORD(v17) = v4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      2u,
      8u,
      0x2Fu,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *(_QWORD *)(a1 + 32),
      v17);
    LOBYTE(v14) = 1;
    ChangeIdleState(a1, 1LL, v14);
    goto LABEL_41;
  }
  WaitForSignal(&Event);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  LODWORD(v18) = 1;
  LODWORD(v17) = *(_DWORD *)(a1 + 688);
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x37u,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    v17,
    v18);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 1;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v13);
}
