/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C0055B10
 * Callers:
 *     <none>
 * Callees:
 *     PciDisableInterrupts @ 0x1C0004048 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C00043B0 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x1C0008C10 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00090C0 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C001BAC4 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001F1FC (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003E590 (PciSetHardwarePowerStatePassive.c)
 *     PciCommitStateTransition @ 0x1C0043E14 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0055C78 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciAttemptDeviceReset @ 0x1C0061D98 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C0062170 (ExpressBridgeRequestAriEnable.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  bool v6; // zf
  _BYTE *v8; // rcx
  int CanDisableDevice; // esi
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]

  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (__int64)&v11) >= 0
    && PciIsSameDevice(a3, (__int64)&v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1400);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 928LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 && (*(_QWORD *)(a3 + 1400) & 0x100000000000LL) != 0 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v8);
      PciDisconnectDevice(a3);
      v10 = *(_QWORD *)(a3 + 200);
      if ( v10 )
        ExpressWaitForPendingTransactions(v10);
      if ( *(_DWORD *)(a3 + 1096) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1096) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
  v6 = *(_QWORD *)(a3 + 200) == 0LL;
  *(_DWORD *)(a3 + 1096) = 4;
  if ( !v6 && (*(_DWORD *)(a3 + 1400) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 856LL));
  return 0LL;
}
