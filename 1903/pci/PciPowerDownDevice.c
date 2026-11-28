/*
 * XREFs of PciPowerDownDevice @ 0x1C0009434
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     PciDisableInterrupts @ 0x1C0009D60 (PciDisableInterrupts.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C0009E2C (PciCanDisableDeviceForPowerDown.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0009EC4 (WPP_RECORDER_SF_DqL.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001962C (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 *     ExpressDisableSvm @ 0x1C001D954 (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, POWER_STATE a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // rcx
  ULONG_PTR v15; // rcx
  int CanDisableDeviceForPowerDown; // esi
  __int16 v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 128);
  v17 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && (*(_DWORD *)(v9 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1408) & 0x20) != 0)
    && (unsigned int)(a2.SystemState - 2) <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1604) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x20000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 112), DevicePowerState, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 128) + 400LL));
  if ( *(_DWORD *)(a1 + 1080) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1064);
    if ( *(_QWORD *)(a1 + 184) )
    {
      ExpressSavePortRegisters();
      if ( (PciSystemWideHackFlags & 0x80000) == 0 && !*(_BYTE *)(a1 + 48) )
      {
        v14 = *(_QWORD *)(a1 + 184);
        if ( (*(_BYTE *)(v14 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v14 + 52) & 0x800) != 0 )
        {
          v17 = *(_WORD *)(v14 + 46) & 0xFBFF;
          PciWriteDeviceConfig(
            *(_QWORD *)(v14 + 8),
            (__int64)&v17,
            *(unsigned __int8 *)(*(_QWORD *)(v14 + 8) + 60LL) + 40,
            2);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 176) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), v11, v12, v13);
  v15 = *(_QWORD *)(a1 + 184);
  *(POWER_STATE *)(a1 + 1080) = a2;
  if ( v15 && (*(_DWORD *)(v15 + 96) & 4) != 0 )
  {
    ExpressDisableSvm(v15);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 184) + 232LL))(
      *(_QWORD *)(a1 + 112),
      (unsigned int)a2.SystemState,
      *(_QWORD *)(*(_QWORD *)(a1 + 184) + 240LL));
  }
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, (unsigned int)a2.SystemState, a3);
  if ( CanDisableDeviceForPowerDown == 2 )
    return 0LL;
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 184) )
    goto LABEL_27;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_27;
  }
  if ( !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_27:
    if ( !CanDisableDeviceForPowerDown )
    {
      *(_DWORD *)(a1 + 1092) = 0;
      PciSetHardwarePowerStateDispatch(a1, (unsigned int)a2.SystemState);
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x40000000uLL);
  *(_QWORD *)(a1 + 1112) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1267) = 0;
  KeSetTimer((PKTIMER)(a1 + 1136), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1200));
  return 259LL;
}
