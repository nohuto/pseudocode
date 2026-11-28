/*
 * XREFs of PciBus_Remove @ 0x1C00132B0
 * Callers:
 *     <none>
 * Callees:
 *     PciHibernateInfoUpdate @ 0x1C0004420 (PciHibernateInfoUpdate.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A594 (PciBus_RetireChildPowerIrps.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C0013DD0 (PciBus_DisarmForWake.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0016F08 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0017808 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C001D344 (PciDestroyRootBus.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C00422AC (PciIsInTransitionToState.c)
 *     PciDestroyArbiters @ 0x1C004ED90 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C00511C8 (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C0051738 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C0051798 (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C0051A78 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C00528B0 (ExpressBridgeDisconnectInterrupt.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _QWORD **v4; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  KIRQL v9; // al
  __int64 v10; // r8
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  KIRQL v14; // dl
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rdx
  void (__fastcall *v18)(_QWORD, __int64); // rax
  void (__fastcall *v19)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v20; // rdi
  void *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  _DEVICE_OBJECT *v26; // rbx

  v4 = (_QWORD **)(a3 + 856);
  while ( 1 )
  {
    v8 = *v4;
    if ( *v4 == v4 )
      break;
    v6 = *v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 || (v7 = (_QWORD *)v8[1], (_QWORD *)*v7 != v8) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    ExFreePoolWithTag(v8, 0x42696350u);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL));
  v10 = *(_QWORD *)(a3 + 480);
  if ( *(_QWORD *)(v10 + 8) != a3 + 480 || (v11 = *(_QWORD **)(a3 + 488), *v11 != a3 + 480) )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL), v9);
  PciHibernateInfoUpdate(a3, 0);
  v12 = *(_QWORD *)(a3 + 96);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 672);
    if ( v13 )
    {
      if ( ((*(_DWORD *)v13 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v13 + 1304) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_BYTE *)(a3 + 656) & 0x40) != 0 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 528));
    if ( (*(_DWORD *)(a3 + 656) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v14);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 656), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v14);
      PciBus_PowerReference(a3, 8, v15, v16);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( !*(_DWORD *)(a3 + 592) )
    {
      v18 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 816);
      if ( v18 )
      {
        LOBYTE(v17) = 1;
        v18(*(_QWORD *)(a3 + 792), v17);
      }
    }
  }
  v19 = *(void (__fastcall **)(_QWORD))(a3 + 808);
  if ( v19 )
    v19(*(_QWORD *)(a3 + 792));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 104) )
  {
    v20 = *(struct _IO_REMOVE_LOCK **)(a3 + 104);
    IoAcquireRemoveLockEx(v20 + 3, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v20 + 3, 0LL, 0x20u);
    PciDestroyDevice((__int64)v20);
  }
  KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  v21 = *(void **)(a3 + 872);
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0x42696350u);
    *(_QWORD *)(a3 + 872) = 0LL;
  }
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v23, v22);
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, File, 1u, 0x20u);
  v24 = *(_QWORD *)(a3 + 96);
  if ( v24 && *(_QWORD *)(v24 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, 0x20u);
  PciDestroyArbiters(a3);
  v25 = *(_QWORD **)(a3 + 96);
  if ( v25 )
  {
    if ( v25[84] )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 96) + 672LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL) = 0LL;
      v25 = *(_QWORD **)(a3 + 96);
    }
    ExFreePoolWithTag(v25, 0x42696350u);
    *(_QWORD *)(a3 + 96) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 776) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v26 = *(_DEVICE_OBJECT **)(a3 + 224);
  IoDetachDevice(v26);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a3 + 216));
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink[4].Flink);
    IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v26, Irp);
}
