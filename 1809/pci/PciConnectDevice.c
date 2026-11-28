/*
 * XREFs of PciConnectDevice @ 0x1C0005630
 * Callers:
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0013294 (PciEarlyRestoreExecuteRestore.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0019F30 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     ExpressPortObffEnable @ 0x1C0005F98 (ExpressPortObffEnable.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C0020430 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciConnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  result = *(unsigned int *)(a1 + 1352);
  if ( (result & 0x4000) != 0 )
    return result;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      5u,
      6u,
      0xDu,
      (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                               + 32LL)
                                                                                   + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         &v11,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  v3 = *(unsigned int *)(a1 + 28);
  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 72);
  v11 = v11 & 0xFFF8 | *(_WORD *)(a1 + 58) & *(_WORD *)(a1 + 60) & 7 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v5 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v5 + 32) + 8LL),
         v4,
         v3,
         &v11,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  v6 = *(unsigned int *)(a1 + 28);
  v7 = *(unsigned int *)(a1 + 24);
  v12 = -1792;
  v8 = *(_QWORD *)(a1 + 72);
  *(_WORD *)(a1 + 62) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v8 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v8 + 32) + 8LL),
         v7,
         v6,
         &v12,
         6,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 6uLL, 0LL);
  if ( (*(_DWORD *)(a1 + 1352) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, (__int64)&v11, 4u, 2);
  result = *(unsigned __int8 *)(a1 + 44);
  if ( (_BYTE)result == 1 )
  {
    v10 = 30;
LABEL_18:
    result = PciWriteDeviceConfig(a1, (__int64)&v12, v10, 2);
    goto LABEL_11;
  }
  if ( (_BYTE)result == 2 )
  {
    v10 = 22;
    goto LABEL_18;
  }
LABEL_11:
  v9 = *(_QWORD *)(a1 + 136);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 254) )
      PciEnableSriovDecodes(a1);
    result = ExpressPortObffEnable();
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x400uLL);
  return result;
}
