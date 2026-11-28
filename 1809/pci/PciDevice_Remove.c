/*
 * XREFs of PciDevice_Remove @ 0x1C00015A0
 * Callers:
 *     <none>
 * Callees:
 *     PciDestroyDevice @ 0x1C0001A00 (PciDestroyDevice.c)
 *     PciDisableInterrupts @ 0x1C000274C (PciDisableInterrupts.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C0006604 (PciUpdateSaveRestoreData.c)
 *     PciBridgeUpdateD3Availability @ 0x1C0006798 (PciBridgeUpdateD3Availability.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0016A70 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001966C (ExpressWaitForPendingTransactions.c)
 *     PciIsInTransitionToState @ 0x1C0036530 (PciIsInTransitionToState.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0036678 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciCommitStateTransition @ 0x1C0037C6C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0039B78 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C005C614 (PciHandleHotPlugDriverRemoval.c)
 *     PciVirtualizationConfigureAcs @ 0x1C005F6B8 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 v5; // rax
  int CanDisableDevice; // edi
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  KIRQL v14; // r14
  __int64 v15; // rdi
  _WORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  if ( *(_BYTE *)(a3 + 44) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1344);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1344) = v4 | 1;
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
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(unsigned int *)(a3 + 28), v17) < 0
    || !(unsigned __int8)PciIsSameDevice(a3, v17) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1336) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1016);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts();
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 136) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1032) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1084) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL)
         || (*(_DWORD *)(a3 + 1336) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v7 = *(_QWORD *)(a3 + 80);
        *(_DWORD *)(a3 + 1032) = 4;
        PciBus_PowerDereference(v7, 1LL);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v8 = *(void **)(a3 + 856);
    if ( v8 )
    {
      MmUnmapIoSpace(v8, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1336) & 0x100LL) == 0 || v17[0] == 0xFFFF )
  {
    v9 = *(_QWORD *)(a3 + 144);
    if ( v9 )
    {
      if ( !*(_BYTE *)(v9 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v10 = *(_QWORD *)(a3 + 136);
  if ( v10 && *(_BYTE *)(v10 + 255) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 136) + 255LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1336) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, File, 1u, 0x20u);
    v12 = *(_QWORD *)(a3 + 1056);
    if ( v12 )
    {
      LOBYTE(v11) = 1;
      v13 = ExDeleteTimer(v12, v11, 0LL, 0LL);
      *(_QWORD *)(a3 + 1056) = 0LL;
      if ( v13 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1320));
    if ( (*(_DWORD *)(a3 + 1336) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1320), v14);
    if ( (*(_DWORD *)(a3 + 1336) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 96), 0LL, 0x20u);
    v15 = *(_QWORD *)(a3 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v15 + 120), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 80) + 120LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1032) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 1LL);
      *(_DWORD *)(a3 + 1032) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1336) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 4LL);
      if ( *(_DWORD *)(a3 + 1084) != 3 )
        PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 0LL);
    }
  }
  return 0LL;
}
