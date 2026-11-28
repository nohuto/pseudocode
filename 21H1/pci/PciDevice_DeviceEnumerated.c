/*
 * XREFs of PciDevice_DeviceEnumerated @ 0x1C0046610
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     PciBus_PowerDereference @ 0x1C0006EE0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000724C (WPP_RECORDER_SF_DD.c)
 *     PciBus_PowerReference @ 0x1C000D510 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003C0B0 (PciSetHardwarePowerStatePassive.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C0040E54 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C00469B0 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x1C0047290 (PciSendPnpIrp.c)
 *     PciDeviceSetCustomProperties @ 0x1C00474D0 (PciDeviceSetCustomProperties.c)
 */

__int64 __fastcall PciDevice_DeviceEnumerated(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  NTSTATUS v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r9d
  __int16 v13; // [rsp+40h] [rbp-59h] BYREF
  int v14; // [rsp+42h] [rbp-57h]
  __int16 v15; // [rsp+46h] [rbp-53h]
  GUID *v16; // [rsp+48h] [rbp-51h]
  int v17; // [rsp+50h] [rbp-49h]
  int v18; // [rsp+54h] [rbp-45h]
  __int128 *v19; // [rsp+58h] [rbp-41h]
  __int64 v20; // [rsp+60h] [rbp-39h]
  __int128 v21; // [rsp+68h] [rbp-31h]
  __int128 v22; // [rsp+78h] [rbp-21h]
  __int128 v23; // [rsp+90h] [rbp-9h] BYREF
  __int128 v24; // [rsp+A0h] [rbp+7h]
  __int128 v25; // [rsp+B0h] [rbp+17h]
  __int128 v26; // [rsp+C0h] [rbp+27h]
  __int64 v27; // [rsp+D0h] [rbp+37h]
  char v28; // [rsp+110h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+118h] [rbp+7Fh] BYREF

  v28 = 0;
  DeviceRegKey = 0LL;
  v14 = 0;
  v15 = 0;
  v18 = 0;
  v21 = 0LL;
  v22 = 0LL;
  if ( (*(_QWORD *)(a3 + 1400) & 0x200000000LL) == 0 )
  {
    PciEvaluateDsmMethodForDelayOptimization(*(_DEVICE_OBJECT **)(a3 + 128));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x200000000uLL);
  }
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"SettleTimeRequired") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 728LL), 0x800000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"IgnoreErrorsDuringPLDR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x800000000uLL);
  if ( (unsigned int)PciIsDeviceFeatureEnabled(a3, L"ForceSBR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x40000000000uLL);
  v4 = *(_QWORD *)(a3 + 128);
  v13 = 2075;
  v17 = 65608;
  v27 = 0LL;
  v20 = 0LL;
  v16 = &GUID_D3COLD_SUPPORT_INTERFACE;
  v19 = &v23;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = PciSendPnpIrp(v4, &v13);
  if ( v5 >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, char *))v26)(*((_QWORD *)&v23 + 1), &v28);
    if ( v5 >= 0 && v28 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x20000000uLL);
    if ( *((_QWORD *)&v24 + 1) )
      (*((void (__fastcall **)(_QWORD))&v24 + 1))(*((_QWORD *)&v23 + 1));
  }
  if ( (PciSystemWideHackFlags & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 2;
  }
  else if ( (PciSystemWideHackFlags & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  v6 = *(_DWORD *)(a3 + 1148);
  if ( v6 )
    goto LABEL_31;
  v7 = PciIsDeviceFeatureEnabled(a3, L"D3ColdSupported") - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
      *(_DWORD *)(a3 + 1148) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  v8 = *(_DWORD *)(a3 + 1148);
  if ( !v8 )
  {
    v8 = 0;
    if ( (*(_QWORD *)(a3 + 1424) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 48) == 1
      && (*(_QWORD *)(a3 + 1400) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1148) = 3;
      v8 = 3;
    }
  }
  if ( v8 == 3 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    v6 = *(_DWORD *)(a3 + 1148);
LABEL_31:
    if ( v6 == 3 && *(_DWORD *)(a3 + 1096) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
      PciSetHardwarePowerStatePassive(a3, 1);
      *(_DWORD *)(a3 + 1096) = 1;
      v9 = *(_QWORD *)(a3 + 144);
      *(_QWORD *)(a3 + 1368) = MEMORY[0xFFFFF78000000008];
      PciBus_PowerReference(v9, 1, v10, v11);
    }
  }
  if ( *(_BYTE *)(a3 + 41) != 6 )
    return PciDeviceSetCustomProperties(a3);
  if ( *(_BYTE *)(a3 + 42) == 4 )
  {
    v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v5 < 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 144) + 728LL) & 0x200000) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
            3u,
            2u,
            0xAu,
            (__int64)&WPP_9430f67b0aa739f3909c3b2508d9448c_Traceguids,
            *(_DWORD *)(a3 + 32) & 0x1F,
            (*(_DWORD *)(a3 + 32) >> 5) & 7);
        }
        PciDisconnectDevice(a3);
        PciSetHardwarePowerStatePassive(a3, 4);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
    return (unsigned int)v5;
  else
    return PciDeviceSetCustomProperties(a3);
}
