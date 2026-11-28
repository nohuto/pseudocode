/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C0047EE0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C0016DB4 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C00469D4 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0046C50 (PciBeginStateTransition.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C0048118 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x1C005A468 (ExpressBridgeRequestAriEnable.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  _BYTE *v6; // rcx
  int CanDisableDevice; // esi
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]

  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 128), *(_DWORD *)(a3 + 32), (__int64)&v11) >= 0
    && PciIsSameDevice(a3, (__int64)&v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1384);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 128) + 144LL) + 928LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 && (*(_QWORD *)(a3 + 1384) & 0x100000000000LL) != 0 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 128) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1384) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts(v6);
      PciDisconnectDevice(a3);
      v8 = *(_QWORD *)(a3 + 184);
      if ( v8 )
        ExpressWaitForPendingTransactions(v8);
      if ( *(_DWORD *)(a3 + 1080) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 112), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1080) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 1);
  v9 = *(_QWORD *)(a3 + 184) == 0LL;
  *(_DWORD *)(a3 + 1080) = 4;
  if ( !v9 && (*(_DWORD *)(a3 + 1384) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 128) + 144LL) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1384) & 0x200LL) != 0 )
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
