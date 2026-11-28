/*
 * XREFs of PciDisconnectDevice @ 0x1C0004070
 * Callers:
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     PciProbeForRequirements @ 0x1C0003E90 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C00041A0 (PciUpdateHardware.c)
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0012BAC (PciEarlyRestoreExecuteRestore.c)
 *     PciConfigureIdeController @ 0x1C001A4A8 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C001D1A0 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     PciConfigureBusNumbers @ 0x1C0046760 (PciConfigureBusNumbers.c)
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 * Callees:
 *     ExpressPortObffDisable @ 0x1C0003A68 (ExpressPortObffDisable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C001E068 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // edx
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1328);
  v8 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v7 = *(_DWORD *)(a1 + 28) & 0x1F;
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
        v7,
        6,
        14,
        (__int64)&WPP_a0e7536f77ae33bbff78d6c9cc116999_Traceguids,
        *(_BYTE *)(a1 + 28) & 0x1F,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v8,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v3 = v8;
    *(_WORD *)(a1 + 62) = v8;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1328) & 4) == 0;
    v8 = v4;
    if ( v5 )
      v8 = v4 & 0xFFFB;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 238) )
      {
        PciDisableSriovDecodes(a1);
        v6 = *(_QWORD *)(a1 + 136);
      }
      ExpressPortObffDisable((int *)v6);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v8,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1328), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
