/*
 * XREFs of PciDevice_Remove @ 0x1C0006CB0
 * Callers:
 *     <none>
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0001F10 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C0002248 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0009650 (PciBridgeUpdateD3Availability.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C001601C (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001867C (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C003D3C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003F334 (PciCommitStateTransition.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0042188 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1C00422AC (PciIsInTransitionToState.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0053864 (PciHandleHotPlugDriverRemoval.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005660C (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  _BYTE *v6; // rcx
  int CanDisableDevice; // edi
  volatile signed __int32 *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  KIRQL v15; // r14
  __int64 v16; // rdi
  _WORD v18[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1336);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1336) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 80);
        if ( v5 )
        {
          if ( *(_QWORD *)(v5 + 96) )
            PciBridgeUpdateD3Availability();
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v18) < 0
    || !PciIsSameDevice(a3, (__int64)v18) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1328), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1328) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1016);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(v6);
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 136) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1032) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1084) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL)
         || (*(_DWORD *)(a3 + 1328) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v8 = *(volatile signed __int32 **)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v8, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1328), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v9 = *(void **)(a3 + 856);
    if ( v9 )
    {
      MmUnmapIoSpace(v9, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1328) & 0x100LL) == 0 || v18[0] == 0xFFFF )
  {
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v11 = *(_QWORD *)(a3 + 136);
  if ( v11 && *(_BYTE *)(v11 + 239) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 136) + 239LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1328) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, File, 1u, 0x20u);
    v13 = *(_QWORD *)(a3 + 1056);
    if ( v13 )
    {
      LOBYTE(v12) = 1;
      v14 = ExDeleteTimer(v13, v12, 0LL, 0LL);
      *(_QWORD *)(a3 + 1056) = 0LL;
      if ( v14 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1312));
    if ( (*(_DWORD *)(a3 + 1328) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1328), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1312), v15);
    if ( (*(_DWORD *)(a3 + 1328) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v16 = *(_QWORD *)(a3 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v16 + 120), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 80) + 120LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1032) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
      *(_DWORD *)(a3 + 1032) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1328) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 4);
      if ( *(_DWORD *)(a3 + 1084) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 0);
    }
  }
  return 0LL;
}
