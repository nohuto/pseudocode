/*
 * XREFs of PciDisconnectDevice @ 0x1C0002810
 * Callers:
 *     PciProbeForRequirements @ 0x1C0002620 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciConfigureIdeController @ 0x1C001D124 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C001FCF0 (PciAccessRom.c)
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     PciApplyInitialHacks @ 0x1C003B840 (PciApplyInitialHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0043CF0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C0059A40 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     ExpressPortObffDisable @ 0x1C000251C (ExpressPortObffDisable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C0020C94 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  __int16 v4; // cx
  __int16 v5; // cx
  bool v6; // zf
  __int64 v7; // rcx
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1384);
  v8 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v3 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v3) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v3,
        6,
        14,
        (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
        *(_BYTE *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 28),
           *(unsigned int *)(a1 + 32),
           &v8,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
    v4 = v8;
    *(_WORD *)(a1 + 66) = v8;
    v5 = v4 & 0xFBFC | 0x400;
    v6 = (*(_BYTE *)(a1 + 1384) & 4) == 0;
    v8 = v5;
    if ( v6 )
      v8 = v5 & 0xFFFB;
    v7 = *(_QWORD *)(a1 + 184);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 262) )
      {
        PciDisableSriovDecodes(a1);
        v7 = *(_QWORD *)(a1 + 184);
      }
      ExpressPortObffDisable((int *)v7);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               &v8,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
