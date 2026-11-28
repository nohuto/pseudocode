/*
 * XREFs of PciPowerUpDevice @ 0x1C0001398
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B480 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0002A0C (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C0004AD0 (PciProgramInterruptResource.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeRetrainLink @ 0x1C00121A0 (ExpressBridgeRetrainLink.c)
 *     PciConfigureIdeController @ 0x1C001C748 (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x1C001CFC0 (ExpressEnableSvm.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rcx
  signed __int32 v5; // et0
  __int64 v6; // rax
  __int64 v7; // r8
  _BOOL8 v8; // rdx
  __int64 v9; // rcx

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1352) & 0x10) != 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1336) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_5:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)1);
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 1032) = 1;
    v5 = _InterlockedAdd((volatile signed __int32 *)(v4 + 352), 0xFFFFFFFF);
    v6 = *(_QWORD *)(a1 + 136);
    v7 = v6;
    v8 = v5 == 0;
    if ( v6 )
    {
      v9 = *(_QWORD *)(v6 + 32);
      if ( v9 )
      {
        if ( v8 )
        {
          ExpressBridgeRetrainLink(v9, v8, v6);
          v7 = *(_QWORD *)(a1 + 136);
        }
      }
    }
    if ( !v7 )
      return 0LL;
    if ( (*(_DWORD *)(v7 + 96) & 4) == 0 )
      return 0LL;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v7 + 224))(*(_QWORD *)(a1 + 64), 1LL, *(_QWORD *)(v7 + 232));
    result = ExpressEnableSvm(*(_QWORD *)(a1 + 136));
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
