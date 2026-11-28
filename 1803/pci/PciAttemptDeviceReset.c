/*
 * XREFs of PciAttemptDeviceReset @ 0x1C00523F0
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001A6D0 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x1C0003568 (ExpressRestorePortRegisters.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciUpdateHardware @ 0x1C00041A0 (PciUpdateHardware.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     PciDevice_Delay @ 0x1C000A754 (PciDevice_Delay.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C001258C (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012604 (PciBridgeDeassertSecondaryReset.c)
 *     PciCanDisableDevice @ 0x1C001601C (PciCanDisableDevice.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0017F2C (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017FA4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001832C (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001867C (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // edx
  unsigned int i; // ebx
  int v8; // r8d
  unsigned __int16 v9; // ax
  int v10; // r14d
  unsigned int *v11; // rbx
  unsigned int updated; // ebx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int16 v17; // [rsp+80h] [rbp+40h] BYREF
  __int16 v18; // [rsp+88h] [rbp+48h] BYREF
  char v19; // [rsp+90h] [rbp+50h] BYREF
  char v20; // [rsp+93h] [rbp+53h]
  char v21; // [rsp+94h] [rbp+54h] BYREF
  char v22; // [rsp+95h] [rbp+55h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 80);
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(v3 + 776),
    4u,
    1u,
    0x19u,
    (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  if ( v1 )
  {
    ExpressSavePortRegisters(*(_QWORD *)(a1 + 136));
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 128);
    if ( v4 )
      ExpressCompatibilitySavePortRegisters(v4);
  }
  if ( (unsigned int)PciCanDisableDevice(a1) == 2 )
  {
    LODWORD(v16) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
    LODWORD(v15) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v3 + 776),
      3u,
      1u,
      0x1Au,
      (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids,
      v15,
      v16);
  }
  PciDisconnectDevice(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 776), v5, 1, 27, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
    ExpressWaitForPendingTransactions(v1);
    v18 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (__int64)&v18, *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 56LL) + 8, 2);
    v6 = 2;
LABEL_27:
    PciDevice_Delay(a1, v6);
    goto LABEL_28;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 776), v5, 1, 28, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
    PciReadDeviceConfig(a1, &v19, *(unsigned __int8 *)(a1 + 51), 6u);
    if ( (v20 & 1) != 0 )
    {
      if ( (v20 & 2) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v22 & 1) == 0 )
            break;
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, &v22, *(unsigned __int8 *)(a1 + 51) + 5, 1u);
        }
      }
      v8 = *(unsigned __int8 *)(a1 + 51);
      v21 |= 1u;
      PciWriteDeviceConfig(a1, (__int64)&v21, v8 + 4, 1);
      v6 = 0;
      goto LABEL_27;
    }
  }
  if ( !*(_DWORD *)(a1 + 28) )
  {
    if ( *(_QWORD *)(v3 + 96) )
    {
      if ( (*(_DWORD *)(a1 + 1328) & 0x800000) == 0 )
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(v3 + 776), v5, 1, 29, (__int64)&WPP_f5948f08ee8a39a2743b6ef53db57e7a_Traceguids);
        if ( !v1
          || (v9 = *(_WORD *)(v1 + 196)) == 0
          || (v17 = 0, PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v17, v9 + 4, 2u), (v17 & 0xFF00) == 0) )
        {
          v10 = *(_DWORD *)(a1 + 1032);
          if ( v10 == 1 )
            PciSetHardwarePowerStatePassive(a1, 4);
          v11 = *(unsigned int **)(v3 + 96);
          PciBridgeAssertSecondaryReset(v11);
          PciDevice_Delay(a1, 0);
          PciBridgeDeassertSecondaryReset(v11);
          PciDevice_Delay(a1, 6u);
          if ( v10 == 1 )
          {
            PciSetHardwarePowerStatePassive(a1, 1);
            v6 = 3;
            goto LABEL_27;
          }
        }
      }
    }
  }
LABEL_28:
  updated = PciUpdateHardware(a1, 1);
  if ( v1 )
  {
    ExpressRestorePortRegisters(*(_QWORD *)(a1 + 136));
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 128);
    if ( v13 )
      ExpressCompatibilityRestorePortRegisters(v13);
  }
  PciDevice_Delay(a1, 0);
  return updated;
}
