/*
 * XREFs of PciDisconnectDevice @ 0x1C00057D0
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciProbeForRequirements @ 0x1C0005AF0 (PciProbeForRequirements.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0013294 (PciEarlyRestoreExecuteRestore.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0019F30 (PciFpbPdopUpdateHardware.c)
 *     PciConfigureIdeController @ 0x1C001C748 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C001F490 (PciAccessRom.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 *     PciConfigureBusNumbers @ 0x1C00442E0 (PciConfigureBusNumbers.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     ExpressPortObffDisable @ 0x1C0005CFC (ExpressPortObffDisable.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C00203CC (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int64 v6; // rcx
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1336);
  v7 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
        5u,
        6u,
        0xEu,
        (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
        *(_DWORD *)(a1 + 28) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v7,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v3 = v7;
    *(_WORD *)(a1 + 62) = v7;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1336) & 4) == 0;
    v7 = v4;
    if ( v5 )
      v7 = v4 & 0xFFFB;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 254) )
        PciDisableSriovDecodes(a1);
      ExpressPortObffDisable();
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v7,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1336), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
