/*
 * XREFs of PciPowerUpDevice @ 0x1C0002354
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E10 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003C88 (PciDiagSetDeviceBlockerActive.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0004ED8 (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceCallCritical @ 0x1C0005B5C (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C000CD30 (PciProgramInterruptResource.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeRetrainLink @ 0x1C0016AB0 (ExpressBridgeRetrainLink.c)
 *     PciConfigureIdeController @ 0x1C00225C4 (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x1C0022F28 (ExpressEnableSvm.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed __int32 v6; // et0
  __int64 v7; // rax
  __int64 v8; // r8
  _BOOL8 v9; // rdx
  __int64 v10; // rcx

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1424) & 0x10) != 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1400) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_5:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1096) == 4 )
    {
      LOBYTE(v4) = 1;
      PciDiagSetDeviceBlockerActive(a1, v4);
    }
    v5 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1096) = 1;
    v6 = _InterlockedAdd((volatile signed __int32 *)(v5 + 400), 0xFFFFFFFF);
    v7 = *(_QWORD *)(a1 + 200);
    v8 = v7;
    v9 = v6 == 0;
    if ( v7 )
    {
      v10 = *(_QWORD *)(v7 + 32);
      if ( v10 )
      {
        if ( v9 )
        {
          ExpressBridgeRetrainLink(v10, v9, v7);
          v8 = *(_QWORD *)(a1 + 200);
        }
      }
    }
    if ( !v8 )
      return 0LL;
    if ( (*(_DWORD *)(v8 + 96) & 4) == 0 )
      return 0LL;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v8 + 296))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v8 + 304));
    result = ExpressEnableSvm(*(_QWORD *)(a1 + 200));
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
