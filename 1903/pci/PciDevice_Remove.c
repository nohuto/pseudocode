/*
 * XREFs of PciDevice_Remove @ 0x1C0006450
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeUpdateD3Availability @ 0x1C0001B20 (PciBridgeUpdateD3Availability.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciDestroyDevice @ 0x1C00068F4 (PciDestroyDevice.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0016DB4 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C00469D4 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0046C50 (PciBeginStateTransition.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0048118 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1C0048290 (PciIsInTransitionToState.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C005E434 (PciHandleHotPlugDriverRemoval.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0061CB0 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  unsigned int *v6; // rcx
  int CanDisableDevice; // edi
  volatile signed __int32 *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  KIRQL v15; // r14
  void *v16; // rdi
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+38h] [rbp-40h]
  __int16 v20; // [rsp+3Ch] [rbp-3Ch]

  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1400);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1400) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 128);
        if ( v5 )
        {
          v6 = *(unsigned int **)(v5 + 144);
          if ( v6 )
            PciBridgeUpdateD3Availability(v6);
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 128), *(_DWORD *)(a3 + 32), (__int64)&v18) < 0
    || !PciIsSameDevice(a3, (__int64)&v18) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1384) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1064);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts();
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 184) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1080) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1132) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 128) + 144LL)
         || (*(_DWORD *)(a3 + 1384) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 112), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v8 = *(volatile signed __int32 **)(a3 + 128);
        *(_DWORD *)(a3 + 1080) = 4;
        PciBus_PowerDereference(v8, 1);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 888) == 3 )
  {
    v9 = *(void **)(a3 + 904);
    if ( v9 )
    {
      MmUnmapIoSpace(v9, (unsigned int)(16 * *(_DWORD *)(a3 + 1028)));
      *(_QWORD *)(a3 + 904) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1384) & 0x100LL) == 0 || (_WORD)v18 == 0xFFFF )
  {
    v10 = *(_QWORD *)(a3 + 192);
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v11 = *(_QWORD *)(a3 + 184);
  if ( v11 && *(_BYTE *)(v11 + 263) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 263LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1384) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 144), 0LL, File, 1u, 0x20u);
    v13 = *(_QWORD *)(a3 + 1104);
    if ( v13 )
    {
      LOBYTE(v12) = 1;
      v14 = ExDeleteTimer(v13, v12, 0LL, 0LL);
      *(_QWORD *)(a3 + 1104) = 0LL;
      if ( v14 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 144), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 144), 0LL, 0x20u);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1368));
    if ( (*(_DWORD *)(a3 + 1384) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1368), v15);
    if ( (*(_DWORD *)(a3 + 1384) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 128) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 144), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 144), 0LL, 0x20u);
    v16 = (void *)(*(_QWORD *)(a3 + 128) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 128) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1080) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 1);
      *(_DWORD *)(a3 + 1080) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1384) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 4);
      if ( *(_DWORD *)(a3 + 1132) != 3 )
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 0);
    }
  }
  return 0LL;
}
