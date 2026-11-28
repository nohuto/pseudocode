/*
 * XREFs of PciConfigureIdeController @ 0x1C001D124
 * Callers:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciApplyIdeHacks @ 0x1C005E18C (PciApplyIdeHacks.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

char __fastcall PciConfigureIdeController(__int64 a1, char a2)
{
  char v4; // al
  char v5; // r8
  char v6; // bl
  _QWORD v8[10]; // [rsp+20h] [rbp-58h] BYREF
  char v9; // [rsp+80h] [rbp+8h] BYREF
  char v10; // [rsp+90h] [rbp+18h] BYREF

  memset(v8, 0, 0x48uLL);
  v4 = *(_BYTE *)(a1 + 43);
  v5 = v4 & 2;
  if ( (v4 & 1) != ((v4 & 4) != 0) )
    return 0;
  v6 = 0;
  if ( (v5 != 0) != ((*(_BYTE *)(a1 + 43) & 8) != 0) )
    return 0;
  if ( (v4 & 1) != 0 )
  {
    if ( a2 == 1 )
      PciDisconnectDevice(a1);
    return 1;
  }
  else
  {
    if ( v5 )
    {
      if ( (*(_BYTE *)(a1 + 1384) & 0x20) != 0 )
      {
        PciDisconnectDevice(a1);
        v9 = *(_BYTE *)(a1 + 43) | 5;
        PciWriteDeviceConfig(a1, (__int64)&v9, 9u, 1);
        PciReadDeviceConfig(a1, &v10, 9u, 1u);
        if ( v10 == v9 )
        {
          *(_BYTE *)(a1 + 43) = v9;
          v8[2] = 0LL;
          v8[3] = 0LL;
          PciWriteDeviceConfig(a1, (__int64)&v8[2], 0x10u, 16);
          return 1;
        }
      }
    }
    return v6;
  }
}
