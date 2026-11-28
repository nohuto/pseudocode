/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C00367E0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisableInterrupts @ 0x1C000274C (PciDisableInterrupts.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0016A70 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001966C (ExpressWaitForPendingTransactions.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0036678 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciCommitStateTransition @ 0x1C0037C6C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0039B78 (PciBeginStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  _BYTE *v6; // rcx
  int CanDisableDevice; // esi
  __int64 v8; // rcx
  int v9; // eax
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v11) >= 0
    && PciIsSameDevice(a3, (__int64)v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1336);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL) + 672LL) + 108LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1336), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 && (*(_QWORD *)(a3 + 1336) & 0x100000000000LL) != 0 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1336) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(v6);
      PciDisconnectDevice(a3);
      v8 = *(_QWORD *)(a3 + 136);
      if ( v8 )
        ExpressWaitForPendingTransactions(v8);
      if ( *(_DWORD *)(a3 + 1032) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1032) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
  v9 = *(_DWORD *)(a3 + 1336);
  *(_DWORD *)(a3 + 1032) = 4;
  if ( (v9 & 0x200) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  return 0LL;
}
