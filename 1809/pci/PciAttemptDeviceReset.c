/*
 * XREFs of PciAttemptDeviceReset @ 0x1C0058478
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C001C970 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciUpdateHardware @ 0x1C0005550 (PciUpdateHardware.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     ExpressRestorePortRegisters @ 0x1C0005BB8 (ExpressRestorePortRegisters.c)
 *     PciDevice_Delay @ 0x1C000B244 (PciDevice_Delay.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0012BFC (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0012C74 (PciBridgeDeassertSecondaryReset.c)
 *     PciCanDisableDevice @ 0x1C0016A70 (PciCanDisableDevice.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C0018E94 (ExpressCompatibilityRestorePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001966C (ExpressWaitForPendingTransactions.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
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
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  char v11; // r14
  unsigned int *v12; // rbx
  unsigned int updated; // ebx
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int16 v18; // [rsp+80h] [rbp+40h] BYREF
  __int16 v19; // [rsp+88h] [rbp+48h] BYREF
  char v20; // [rsp+90h] [rbp+50h] BYREF
  char v21; // [rsp+93h] [rbp+53h]
  char v22; // [rsp+94h] [rbp+54h] BYREF
  char v23; // [rsp+95h] [rbp+55h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 80);
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(v3 + 808),
    4u,
    1u,
    0x19u,
    (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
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
    LODWORD(v17) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
    LODWORD(v16) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v3 + 808),
      3u,
      1u,
      0x1Au,
      (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids,
      v16,
      v17);
  }
  PciDisconnectDevice(a1);
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 808), v5, 1, 27, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
    ExpressWaitForPendingTransactions(v1);
    v19 = *(_WORD *)(v1 + 42) | 0x8000;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (__int64)&v19, *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 56LL) + 8, 2);
    v6 = 2;
LABEL_29:
    PciDevice_Delay(a1, v6);
    goto LABEL_30;
  }
  if ( *(_BYTE *)(a1 + 51) )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 808), v5, 1, 28, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
    PciReadDeviceConfig(a1, &v20, *(unsigned __int8 *)(a1 + 51), 6u);
    if ( (v21 & 1) != 0 )
    {
      if ( (v21 & 2) != 0 )
      {
        for ( i = 1; i < 0xA; ++i )
        {
          if ( (v23 & 1) == 0 )
            break;
          PciDevice_Delay(a1, 5u);
          PciReadDeviceConfig(a1, &v23, *(unsigned __int8 *)(a1 + 51) + 5, 1u);
        }
      }
      v8 = *(unsigned __int8 *)(a1 + 51);
      v22 |= 1u;
      PciWriteDeviceConfig(a1, (__int64)&v22, v8 + 4, 1);
      v6 = 0;
      goto LABEL_29;
    }
  }
  if ( *(_QWORD *)(v3 + 96) )
  {
    v9 = *(_QWORD *)(a1 + 1336);
    if ( (v9 & 0x40000000000LL) != 0 || !*(_DWORD *)(a1 + 28) && (v9 & 0x800000) == 0 )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(v3 + 808), v5, 1, 29, (__int64)&WPP_3156d917037e3c67601dfc4e477ca06a_Traceguids);
      if ( !v1
        || (*(_QWORD *)(a1 + 1336) & 0x40000000000LL) != 0
        || (v10 = *(_WORD *)(v1 + 196)) == 0
        || (v18 = 0, PciReadDeviceConfig(*(_QWORD *)(v1 + 8), &v18, v10 + 4, 2u), (v18 & 0xFF00) == 0) )
      {
        v11 = 0;
        if ( *(_DWORD *)(a1 + 1032) == 1 )
        {
          PciSetHardwarePowerStatePassive(a1, 4);
          v11 = 1;
        }
        v12 = *(unsigned int **)(v3 + 96);
        PciBridgeAssertSecondaryReset(v12);
        PciDevice_Delay(a1, 0);
        PciBridgeDeassertSecondaryReset(v12);
        PciDevice_Delay(a1, 6u);
        if ( v11 )
        {
          PciSetHardwarePowerStatePassive(a1, 1);
          v6 = 3;
          goto LABEL_29;
        }
      }
    }
  }
LABEL_30:
  updated = PciUpdateHardware(a1, 1);
  if ( v1 )
  {
    ExpressRestorePortRegisters(*(_QWORD *)(a1 + 136));
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 128);
    if ( v14 )
      ExpressCompatibilityRestorePortRegisters(v14);
  }
  PciDevice_Delay(a1, 0);
  return updated;
}
