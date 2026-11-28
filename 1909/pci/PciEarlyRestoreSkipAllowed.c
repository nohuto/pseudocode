/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x1C0013910
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013868 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0013130 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciIsSameResource @ 0x1C0016E10 (PciIsSameResource.c)
 *     PciFindDeviceByLocation @ 0x1C001F580 (PciFindDeviceByLocation.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1)
{
  __int64 v2; // r8
  PVOID *v3; // rsi
  char v4; // bl
  __int64 DeviceByLocation; // rax
  __int64 v6; // rdi
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v11[272]; // [rsp+30h] [rbp-128h] BYREF

  v10 = 0LL;
  memset(v11, 0, 0x104uLL);
  v3 = (PVOID *)PciEarlyRestoreList;
  v4 = 1;
  while ( v3 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v3[3]) != 0 )
    {
      LOBYTE(v2) = 1;
      DeviceByLocation = PciFindDeviceByLocation(*((unsigned int *)v3 + 4), *((unsigned int *)v3 + 5), v2);
      v6 = DeviceByLocation;
      if ( DeviceByLocation )
      {
        if ( a1 == 4 && *(_DWORD *)(DeviceByLocation + 1080) != 1 )
          return 0;
        v7 = *(_BYTE *)(DeviceByLocation + 51);
        if ( v7 )
        {
          PciReadDeviceConfig(v6, &v10, v7, 8u);
          if ( (v10 & 0x300000000LL) != 0 )
            return 0;
        }
        if ( !PciCheckDevicePathBusMasterEnabled(v6) )
          return 0;
        if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v6 + 1416) + 8LL))(v6, v11) )
        {
          LOBYTE(v8) = *(_BYTE *)(v6 + 48);
          if ( !(unsigned __int8)PciIsSameResource(v8, v11, v6 + 208) )
            return 0;
        }
      }
    }
    v3 = (PVOID *)*v3;
  }
  return v4;
}
