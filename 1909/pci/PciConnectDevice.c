/*
 * XREFs of PciConnectDevice @ 0x1C0002BB0
 * Callers:
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00022D0 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C0020CFC (PciEnableSriovDecodes.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  __int16 v12; // [rsp+50h] [rbp+8h] BYREF
  __int16 v13; // [rsp+58h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a1 + 1408) & 0x4000LL) != 0 )
    return;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v2 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v2,
      6,
      13,
      (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                               + 32LL)
                                                                                   + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         &v12,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
  v3 = *(unsigned int *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 28);
  v5 = *(_QWORD *)(a1 + 120);
  v12 = v12 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v5 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v5 + 32) + 8LL),
         v4,
         v3,
         &v12,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
  v6 = *(unsigned int *)(a1 + 32);
  v7 = *(unsigned int *)(a1 + 28);
  v13 = -1792;
  v8 = *(_QWORD *)(a1 + 120);
  *(_WORD *)(a1 + 66) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v8 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v8 + 32) + 8LL),
         v7,
         v6,
         &v13,
         6,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 6uLL, 0LL);
  if ( (*(_DWORD *)(a1 + 1408) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, &v12, 4LL);
  v9 = *(_BYTE *)(a1 + 48);
  if ( v9 == 1 )
  {
    v10 = 30LL;
LABEL_18:
    PciWriteDeviceConfig(a1, &v13, v10);
    goto LABEL_19;
  }
  if ( v9 == 2 )
  {
    v10 = 22LL;
    goto LABEL_18;
  }
LABEL_19:
  v11 = *(_QWORD *)(a1 + 184);
  if ( v11 )
  {
    if ( *(_BYTE *)(v11 + 262) )
    {
      PciEnableSriovDecodes(a1);
      v11 = *(_QWORD *)(a1 + 184);
    }
    ExpressPortObffEnable((int *)v11);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x400uLL);
}
