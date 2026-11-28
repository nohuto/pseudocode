/*
 * XREFs of PciBus_Remove @ 0x1C0013A00
 * Callers:
 *     <none>
 * Callees:
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     PciHibernateInfoUpdate @ 0x1C000546C (PciHibernateInfoUpdate.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A970 (PciBus_RetireChildPowerIrps.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C0014604 (PciBus_DisarmForWake.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0017C7C (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0018788 (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C001F634 (PciDestroyRootBus.c)
 *     PciIsInTransitionToState @ 0x1C0036530 (PciIsInTransitionToState.c)
 *     PciCommitStateTransition @ 0x1C0037C6C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0039B78 (PciBeginStateTransition.c)
 *     PciDestroyArbiters @ 0x1C00547A8 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C0057138 (PciRemoveBusFromTree.c)
 *     BusPowerUnregisterPep @ 0x1C00576F8 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C005775C (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C0057A6C (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C005895C (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x1C005A114 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x1C005E240 (PciDestroyResourceHint.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rdx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  void (__fastcall *v16)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v17; // rdi
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  _DEVICE_OBJECT *v23; // rbx

  v4 = *(void **)(a3 + 888);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 888) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1144) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 944);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL));
  v7 = *(_QWORD *)(a3 + 480);
  if ( *(_QWORD *)(v7 + 8) != a3 + 480 || (v8 = *(_QWORD **)(a3 + 488), *v8 != a3 + 480) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 88) + 1256LL), v6);
  PciHibernateInfoUpdate(a3, 0);
  v9 = *(_QWORD *)(a3 + 96);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 672);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1360) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_BYTE *)(a3 + 680) & 0x40) != 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 528));
    if ( (*(_DWORD *)(a3 + 680) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v11);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 680), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 528), v11);
      PciBus_PowerReference(a3, 8, v12, v13);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( !*(_DWORD *)(a3 + 592) )
    {
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 848);
      if ( v15 )
      {
        LOBYTE(v14) = 1;
        v15(*(_QWORD *)(a3 + 824), v14);
      }
    }
  }
  v16 = *(void (__fastcall **)(_QWORD))(a3 + 840);
  if ( v16 )
    v16(*(_QWORD *)(a3 + 824));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 104) )
  {
    v17 = *(struct _IO_REMOVE_LOCK **)(a3 + 104);
    IoAcquireRemoveLockEx(v17 + 3, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v17 + 3, 0LL, 0x20u);
    PciDestroyDevice((__int64)v17);
  }
  KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  v18 = *(void **)(a3 + 896);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0x42696350u);
    *(_QWORD *)(a3 + 896) = 0LL;
  }
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v20, v19);
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, File, 1u, 0x20u);
  v21 = *(_QWORD *)(a3 + 96);
  if ( v21 && *(_QWORD *)(v21 + 672) )
  {
    ExpressBridgeDisableInterrupts();
    ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 24), 0LL, 0x20u);
  PciDestroyArbiters(a3);
  v22 = *(_QWORD **)(a3 + 96);
  if ( v22 )
  {
    if ( v22[84] )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 96) + 672LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL) = 0LL;
      v22 = *(_QWORD **)(a3 + 96);
    }
    ExFreePoolWithTag(v22, 0x42696350u);
    *(_QWORD *)(a3 + 96) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 808) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v23 = *(_DEVICE_OBJECT **)(a3 + 224);
  IoDetachDevice(v23);
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a3 + 216));
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v23, Irp);
}
