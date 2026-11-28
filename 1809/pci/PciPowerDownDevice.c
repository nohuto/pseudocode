/*
 * XREFs of PciPowerDownDevice @ 0x1C00028C8
 * Callers:
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_DqL @ 0x1C000261C (WPP_RECORDER_SF_DqL.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C00026C4 (PciCanDisableDeviceForPowerDown.c)
 *     PciDisableInterrupts @ 0x1C000274C (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0002A0C (PciSetHardwarePowerStateDispatch.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     PciUpdateSaveRestoreData @ 0x1C0006604 (PciUpdateSaveRestoreData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0018E5C (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001966C (ExpressWaitForPendingTransactions.c)
 *     ExpressDisableSvm @ 0x1C001CEC4 (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG_PTR v12; // rcx
  int CanDisableDeviceForPowerDown; // esi
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h]
  __int16 v17; // [rsp+50h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( (v8 && (*(_DWORD *)(v8 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1352) & 0x20) != 0) && a2 - 2 <= 1 )
    return 3221226195LL;
  if ( (*(_DWORD *)(a1 + 1548) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x20000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 80) + 352LL));
  if ( *(_DWORD *)(a1 + 1032) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1016);
    if ( *(_QWORD *)(a1 + 136) )
    {
      ExpressSavePortRegisters();
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 44) )
      {
        v15 = *(_QWORD *)(a1 + 136);
        if ( (*(_BYTE *)(v15 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v15 + 52) & 0x800) != 0 )
        {
          v17 = *(_WORD *)(v15 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v15 + 8),
            &v17,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v15 + 8) + 56LL) + 40,
            2LL);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 128) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), v9, v10, v11, v16);
  v12 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 1032) = a2;
  if ( v12 && (*(_DWORD *)(v12 + 96) & 4) != 0 )
  {
    ExpressDisableSvm(v12);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 136) + 224LL))(
      *(_QWORD *)(a1 + 64),
      a2,
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 232LL));
  }
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  if ( CanDisableDeviceForPowerDown == 2 )
    return 0LL;
  PciDisableInterrupts((_BYTE *)a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 136) )
    goto LABEL_12;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_12;
  }
  if ( !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_12:
    if ( !CanDisableDeviceForPowerDown )
    {
      *(_DWORD *)(a1 + 1044) = 0;
      PciSetHardwarePowerStateDispatch(a1, a2);
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x40000000uLL);
  *(_QWORD *)(a1 + 1064) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1219) = 0;
  KeSetTimer((PKTIMER)(a1 + 1088), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1152));
  return 259LL;
}
