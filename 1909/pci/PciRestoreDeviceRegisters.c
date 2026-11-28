/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C0003A30
 * Callers:
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x1C000214C (ExpressRestorePortRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0019668 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C0019EC0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbPdoEnableFpbMechanisms @ 0x1C0019F30 (PciFpbPdoEnableFpbMechanisms.c)
 *     PciProgramHtMsiMapCapability @ 0x1C001D6D8 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int16 v5; // cx
  int v6; // eax
  int v7; // edx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // [rsp+60h] [rbp+8h] BYREF
  __int16 v14; // [rsp+70h] [rbp+18h] BYREF
  __int16 v15; // [rsp+78h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 4,
         60,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0x3CuLL, 0LL);
  v4 = *(_BYTE *)(a1 + 48);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
      goto LABEL_19;
    PciReadDeviceConfig(a1, &v13, 62LL, 2LL);
    *(_WORD *)(a2 + 6) ^= (v13 ^ *(_WORD *)(a2 + 6)) & 0x4C0;
  }
  v5 = *(_WORD *)(a2 + 6);
  v6 = *(_DWORD *)(a1 + 1408);
  v13 = v5;
  if ( (v6 & 0x1000000) != 0 )
    v13 = v5 & 0xFFFB;
  PciWriteDeviceConfig(a1, &v13, 62LL);
  PciReadDeviceConfig(a1, &v13, 62LL, 2LL);
  if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (v13 & 4) == 0 && (*(_DWORD *)(a1 + 1408) & 0x1000400) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v7 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v7,
        6,
        11,
        (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
        *(_BYTE *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7);
    }
    return 3221225628LL;
  }
  PciWriteDeviceConfig(a1, a1 + 28, 24LL);
  PciWriteDeviceConfig(a1, a2 + 8, 25LL);
  PciWriteDeviceConfig(a1, a2 + 9, 26LL);
  if ( (*(_DWORD *)(a1 + 1604) & 1) != 0 )
  {
    if ( (*(_QWORD *)(a1 + 1384) & 0x20000000000LL) != 0 )
    {
      PciFpbPdoEnableFpbMechanisms(a1 + 1552);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFDFFFFFFFFFFuLL);
    }
    PciFpbPdoCommitResourceDescriptor(a1 + 1552, 1LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1552, 2LL);
    PciFpbPdoCommitResourceDescriptor(a1 + 1552, 3LL);
  }
LABEL_19:
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 2,
         12,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0xCuLL, 0LL);
  if ( (*(_BYTE *)(a1 + 1384) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v14, 12LL, 1LL);
    if ( v14 == *(unsigned __int8 *)(a2 + 2) && v14 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
           && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v9 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v9) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v9,
        6,
        12,
        (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
        *(_BYTE *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1384), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a2 + 3,
         13,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 0xDuLL, 0LL);
  if ( *(_BYTE *)(a1 + 59) )
    PciProgramHtMsiMapCapability(a1);
  v10 = *(unsigned int *)(a1 + 32);
  v11 = *(unsigned int *)(a1 + 28);
  v15 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         v11,
         v10,
         &v15,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
  v12 = *(_QWORD *)(a1 + 184);
  if ( v12 )
  {
    ExpressRestorePortRegisters(v12);
    return 0LL;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 176) )
      ExpressCompatibilityRestorePortRegisters();
    return 0LL;
  }
}
