/*
 * XREFs of PciAttemptDeviceReset @ 0x1C0059EA8
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001D3D0 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x1C000214C (ExpressRestorePortRegisters.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciUpdateHardware @ 0x1C00029E0 (PciUpdateHardware.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     PciDevice_Delay @ 0x1C000D584 (PciDevice_Delay.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0012D00 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012D78 (PciBridgeDeassertSecondaryReset.c)
 *     PciCanDisableDevice @ 0x1C0016DB4 (PciCanDisableDevice.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0019668 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0019E6C (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  void *v4; // rdx
  __int64 v5; // rcx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // edx
  unsigned int i; // ebx
  int v10; // r8d
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  char v14; // r14
  unsigned int *v15; // rbx
  unsigned int updated; // ebx
  __int64 v17; // rcx
  __int16 v19; // [rsp+80h] [rbp+40h] BYREF
  __int16 v20; // [rsp+88h] [rbp+48h] BYREF
  int v21; // [rsp+90h] [rbp+50h] BYREF
  __int16 v22; // [rsp+94h] [rbp+54h] BYREF

  v1 = *(_QWORD *)(a1 + 184);
  v2 = *(_QWORD *)(a1 + 128);
  v19 = 0;
  v21 = 0;
  v22 = 0;
  v4 = &WPP_3634871c593a3c5778a1f2aa602db106_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 856),
      (_DWORD)v4,
      1,
      25,
      (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  if ( v1 )
  {
    ExpressSavePortRegisters(*(_QWORD *)(a1 + 184));
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 176);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  if ( (unsigned int)PciCanDisableDevice(a1) == 2
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v6) = 3;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 856),
      v6,
      1,
      26,
      (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  PciDisconnectDevice(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 856), v7, 1, 27, (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
    }
    ExpressWaitForPendingTransactions(v1);
    v19 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (__int64)&v19, *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 60LL) + 8, 2);
    v8 = 2;
    goto LABEL_43;
  }
  if ( *(_BYTE *)(a1 + 55) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 856), v7, 1, 28, (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
    }
    PciReadDeviceConfig(a1, &v21, *(unsigned __int8 *)(a1 + 55), 6u);
    if ( (v21 & 0x1000000) != 0 )
    {
      if ( (v21 & 0x2000000) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v22 & 0x100) == 0 )
            break;
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, (char *)&v22 + 1, *(unsigned __int8 *)(a1 + 55) + 5, 1u);
        }
      }
      v10 = *(unsigned __int8 *)(a1 + 55);
      LOBYTE(v22) = v22 | 1;
      PciWriteDeviceConfig(a1, (__int64)&v22, v10 + 4, 1);
      v8 = 0;
      goto LABEL_43;
    }
  }
  if ( *(_QWORD *)(v2 + 144) )
  {
    v11 = *(_QWORD *)(a1 + 1384);
    if ( (v11 & 0x40000000000LL) != 0 || !*(_DWORD *)(a1 + 32) && (v11 & 0x800000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v2 + 856), v7, 1, 29, (__int64)&WPP_3634871c593a3c5778a1f2aa602db106_Traceguids);
      }
      if ( !v1
        || (*(_QWORD *)(a1 + 1384) & 0x40000000000LL) != 0
        || (v12 = *(_WORD *)(v1 + 196)) == 0
        || (v13 = *(_QWORD *)(v1 + 8), v20 = 0, PciReadDeviceConfig(v13, &v20, v12 + 4, 2u), (v20 & 0xFF00) == 0) )
      {
        v14 = 0;
        if ( *(_DWORD *)(a1 + 1080) == 1 )
        {
          PciSetHardwarePowerStatePassive(a1, 4);
          v14 = 1;
        }
        v15 = *(unsigned int **)(v2 + 144);
        PciBridgeAssertSecondaryReset(v15);
        PciDevice_Delay(a1, 0);
        PciBridgeDeassertSecondaryReset(v15);
        PciDevice_Delay(a1, 6u);
        if ( v14 )
        {
          PciSetHardwarePowerStatePassive(a1, 1);
          v8 = 3;
LABEL_43:
          PciDevice_Delay(a1, v8);
        }
      }
    }
  }
  updated = PciUpdateHardware(a1, 1);
  if ( v1 )
  {
    ExpressRestorePortRegisters(*(_QWORD *)(a1 + 184));
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 176);
    if ( v17 )
      ExpressCompatibilityRestorePortRegisters(v17);
  }
  PciDevice_Delay(a1, 0);
  return updated;
}
