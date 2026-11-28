/*
 * XREFs of PciPowerDownDevice @ 0x1C0002524
 * Callers:
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 * Callees:
 *     PciUpdateSaveRestoreData @ 0x1C0001F10 (PciUpdateSaveRestoreData.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0002120 (WPP_RECORDER_SF_DqL.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C00021C0 (PciCanDisableDeviceForPowerDown.c)
 *     PciDisableInterrupts @ 0x1C0002248 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C00026E8 (PciSetHardwarePowerStateDispatch.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     ExpressCheckForPendingTransactions @ 0x1C0017EF4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001867C (ExpressWaitForPendingTransactions.c)
 *     ExpressDisableSvm @ 0x1C001ACCC (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  ULONG_PTR v12; // rcx
  int CanDisableDeviceForPowerDown; // esi
  int v15; // [rsp+20h] [rbp-28h]

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( (v8 && (*(_DWORD *)(v8 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1344) & 0x20) != 0) && a2 - 2 <= 1 )
    return 3221226195LL;
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 80) + 352LL));
  if ( *(_DWORD *)(a1 + 1032) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1016);
    if ( *(_QWORD *)(a1 + 136) )
    {
      ExpressSavePortRegisters();
    }
    else if ( *(_QWORD *)(a1 + 128) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), v9, v10, v11, v15);
  v12 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 1032) = a2;
  if ( v12 && (*(_DWORD *)(v12 + 96) & 4) != 0 )
  {
    ExpressDisableSvm(v12);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 136) + 208LL))(
      *(_QWORD *)(a1 + 64),
      a2,
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 216LL));
  }
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  if ( CanDisableDeviceForPowerDown == 2 )
    return 0LL;
  PciDisableInterrupts((_BYTE *)a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 136) )
    goto LABEL_10;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_10;
  }
  if ( !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_10:
    if ( !CanDisableDeviceForPowerDown )
    {
      *(_DWORD *)(a1 + 1044) = 0;
      PciSetHardwarePowerStateDispatch(a1, a2);
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x40000000uLL);
  *(_QWORD *)(a1 + 1064) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1219) = 0;
  KeSetTimer((PKTIMER)(a1 + 1088), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1152));
  return 259LL;
}
