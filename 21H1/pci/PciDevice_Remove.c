/*
 * XREFs of PciDevice_Remove @ 0x1C0001DA0
 * Callers:
 *     <none>
 * Callees:
 *     PciDestroyDevice @ 0x1C0001B60 (PciDestroyDevice.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0001CFC (PciDiagUnregisterDeviceBlocker.c)
 *     PciUpdateSaveRestoreData @ 0x1C0004060 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C00044E8 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0008FD0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0009480 (PciReadSlotIdData.c)
 *     PciBridgeUpdateD3Availability @ 0x1C000E0E0 (PciBridgeUpdateD3Availability.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C001A934 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E06C (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003C0B0 (PciSetHardwarePowerStatePassive.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C003C498 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1C003C83C (PciIsInTransitionToState.c)
 *     PciCommitStateTransition @ 0x1C0041E34 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0064478 (PciHandleHotPlugDriverRemoval.c)
 *     PciVirtualizationConfigureAcs @ 0x1C00683D8 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  KIRQL v9; // r14
  void *v10; // rdi
  int v12; // ecx
  __int64 v13; // rax
  int CanDisableDevice; // edi
  __int64 v15; // rcx
  void *v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+38h] [rbp-40h]
  __int16 v19; // [rsp+3Ch] [rbp-3Ch]

  v17 = 0LL;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v12 = *(_DWORD *)(a3 + 1416);
    if ( (v12 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1416) = v12 | 1;
      if ( (v12 & 1) == 0 )
      {
        v13 = *(_QWORD *)(a3 + 144);
        if ( v13 )
        {
          if ( *(_QWORD *)(v13 + 144) )
            PciBridgeUpdateD3Availability();
        }
      }
    }
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 144), *(unsigned int *)(a3 + 32), &v17) < 0
    || !(unsigned __int8)PciIsSameDevice(a3, &v17) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1080);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts();
      PciDisconnectDevice(a3);
      if ( *(_QWORD *)(a3 + 200) )
        ExpressWaitForPendingTransactions();
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !CanDisableDevice
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1400) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
        v15 = *(_QWORD *)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        PciBus_PowerDereference(v15, 1LL);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v16 = *(void **)(a3 + 920);
    if ( v16 )
    {
      MmUnmapIoSpace(v16, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) == 0 || (_WORD)v17 == 0xFFFF )
  {
    v4 = *(_QWORD *)(a3 + 208);
    if ( v4 )
    {
      if ( !*(_BYTE *)(v4 + 209) )
        PciHandleHotPlugDriverRemoval();
    }
  }
  v5 = *(_QWORD *)(a3 + 200);
  if ( v5 && *(_BYTE *)(v5 + 389) )
  {
    PciVirtualizationConfigureAcs(a3, (unsigned __int16)PciAcsBitsForIov, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 389LL) = 0;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))PciBeginStateTransition)();
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1400) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v7 = *(_QWORD *)(a3 + 1120);
    if ( v7 )
    {
      LOBYTE(v6) = 1;
      v8 = ExDeleteTimer(v7, v6, 0LL, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v8 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
    if ( (*(_DWORD *)(a3 + 1400) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v9);
    if ( (*(_DWORD *)(a3 + 1400) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v10 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v10, Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1LL);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1400) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 4LL);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
        PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0LL);
    }
  }
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
