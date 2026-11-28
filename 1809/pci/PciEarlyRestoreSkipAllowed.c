/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x1C00133D0
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013330 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0012EA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciIsSameResource @ 0x1C0016ACC (PciIsSameResource.c)
 *     PciFindDeviceByLocation @ 0x1C001E8D4 (PciFindDeviceByLocation.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rbx
  char v5; // di
  __int64 DeviceByLocation; // rax
  __int64 v7; // rsi
  unsigned __int8 v8; // al
  _BYTE v10[16]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v11[272]; // [rsp+30h] [rbp-128h] BYREF

  v3 = (PVOID *)PciEarlyRestoreList;
  v5 = 1;
  while ( v3 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v3[3]) != 0 )
    {
      LOBYTE(a3) = 1;
      DeviceByLocation = PciFindDeviceByLocation(*((unsigned int *)v3 + 4), *((unsigned int *)v3 + 5), a3);
      v7 = DeviceByLocation;
      if ( DeviceByLocation )
      {
        v8 = *(_BYTE *)(DeviceByLocation + 47);
        if ( v8 )
        {
          PciReadDeviceConfig(v7, v10, v8, 8u);
          if ( (v10[4] & 3) != 0 )
            return 0;
        }
        if ( !PciCheckDevicePathBusMasterEnabled(v7)
          || !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v7 + 1360) + 8LL))(v7, v11)
          && !(unsigned __int8)PciIsSameResource(v11, v7 + 160) )
        {
          return 0;
        }
      }
    }
    v3 = (PVOID *)*v3;
  }
  return v5;
}
