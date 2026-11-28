/*
 * XREFs of PciConnectDevice @ 0x1C0004280
 * Callers:
 *     PciUpdateHardware @ 0x1C00041A0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0012BAC (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00036DC (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C001E0CC (PciEnableSriovDecodes.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // edx
  __int16 v12; // [rsp+50h] [rbp+8h] BYREF
  __int16 v13; // [rsp+58h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a1 + 1344) & 0x4000LL) != 0 )
    return;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v11 = *(_DWORD *)(a1 + 28) & 0x1F;
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      v11,
      6,
      13,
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
         &v12,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
  v2 = *(unsigned int *)(a1 + 28);
  v3 = *(unsigned int *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 72);
  v12 = v12 & 0xFFF8 | *(_WORD *)(a1 + 58) & *(_WORD *)(a1 + 60) & 7 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v4 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL),
         v3,
         v2,
         &v12,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v13 = -1792;
  v7 = *(_QWORD *)(a1 + 72);
  *(_WORD *)(a1 + 62) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(v7 + 32) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(v7 + 32) + 8LL),
         v6,
         v5,
         &v13,
         6,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 6uLL, 0LL);
  if ( (*(_DWORD *)(a1 + 1344) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, &v12, 4LL, 2LL);
  v8 = *(_BYTE *)(a1 + 44);
  if ( v8 == 1 )
  {
    v10 = 30LL;
LABEL_18:
    PciWriteDeviceConfig(a1, &v13, v10, 2LL);
    goto LABEL_11;
  }
  if ( v8 == 2 )
  {
    v10 = 22LL;
    goto LABEL_18;
  }
LABEL_11:
  v9 = *(_QWORD *)(a1 + 136);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 238) )
    {
      PciEnableSriovDecodes(a1);
      v9 = *(_QWORD *)(a1 + 136);
    }
    ExpressPortObffEnable((int *)v9);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x400uLL);
}
