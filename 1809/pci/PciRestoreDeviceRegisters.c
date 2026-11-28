/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C00048A0
 * Callers:
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0013294 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C0005BB8 (ExpressRestorePortRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0018E94 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C00196C0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0019730 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001CC50 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // r8
  __int64 v6; // rdx
  __int16 v8; // cx
  int v9; // eax
  __int64 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int16 v12; // [rsp+70h] [rbp+8h] BYREF
  __int16 v13; // [rsp+80h] [rbp+18h] BYREF
  __int16 v14; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 4,
         60,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x3CuLL, 0LL);
  v4 = *(_BYTE *)(a1 + 44);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
      goto LABEL_4;
    PciReadDeviceConfig(a1, &v12, 0x3Eu, 2u);
    *(_WORD *)(a2 + 6) ^= (*(_WORD *)(a2 + 6) ^ v12) & 0x4C0;
  }
  v8 = *(_WORD *)(a2 + 6);
  v9 = *(_DWORD *)(a1 + 1352);
  v12 = v8;
  if ( (v9 & 0x1000000) != 0 )
    v12 = v8 & 0xFFFB;
  PciWriteDeviceConfig(a1, (__int64)&v12, 0x3Eu, 2);
  PciReadDeviceConfig(a1, &v12, 0x3Eu, 2u);
  if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (*(_DWORD *)(a1 + 1352) & 0x1000400) == 0LL && (v12 & 4) == 0 )
  {
    LODWORD(v10) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      2u,
      6u,
      0xBu,
      (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
      v10,
      (*(_DWORD *)(a1 + 28) >> 5) & 7);
    return 3221225628LL;
  }
  PciWriteDeviceConfig(a1, a1 + 24, 0x18u, 1);
  PciWriteDeviceConfig(a1, a2 + 8, 0x19u, 1);
  PciWriteDeviceConfig(a1, a2 + 9, 0x1Au, 1);
  if ( (*(_DWORD *)(a1 + 1548) & 1) != 0 )
  {
    if ( (*(_QWORD *)(a1 + 1336) & 0x20000000000LL) != 0 )
    {
      PciFpbPdoEnableFpbMechanisms(a1 + 1496);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1336), 0xFFFFFDFFFFFFFFFFuLL);
    }
    PciFpbPdoCommitResourceDescriptor(a1 + 1496, 1LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1496, 2LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1496, 3LL);
  }
LABEL_4:
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 2,
         12,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xCuLL, 0LL);
  if ( (*(_BYTE *)(a1 + 1336) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v13, 0xCu, 1u);
    if ( v13 == *(unsigned __int8 *)(a2 + 2) && v13 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
        5u,
        6u,
        0xCu,
        (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
        v11,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1336), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 3,
         13,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xDuLL, 0LL);
  if ( *(_BYTE *)(a1 + 55) )
    PciProgramHtMsiMapCapability(a1);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v14 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         v6,
         v5,
         &v14,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  if ( *(_QWORD *)(a1 + 136) )
  {
    ExpressRestorePortRegisters();
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    ExpressCompatibilityRestorePortRegisters();
  }
  return 0LL;
}
