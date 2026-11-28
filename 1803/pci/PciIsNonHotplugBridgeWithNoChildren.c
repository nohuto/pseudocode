/*
 * XREFs of PciIsNonHotplugBridgeWithNoChildren @ 0x1C0046F94
 * Callers:
 *     PciDoNotEnumerate @ 0x1C000A9AC (PciDoNotEnumerate.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

bool __fastcall PciIsNonHotplugBridgeWithNoChildren(__int64 a1)
{
  __int64 v3; // rbx
  char v4; // cl
  __int64 **v5; // rbx
  __int64 *i; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF
  char v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 )
    {
      v7 = *(_BYTE *)(v3 + 244);
      PciReadDeviceConfig(a1, &v7, 0x18u, 1u);
      PciReadDeviceConfig(a1, &v8, 0x19u, 1u);
      PciReadDeviceConfig(a1, &v9, 0x1Au, 1u);
      if ( !v8 && !v9 )
      {
        v4 = *(_BYTE *)(v3 + 244);
        v7 = v4;
        do
        {
          if ( *(_QWORD *)(v3 + 856) != v3 + 856 )
            break;
          v3 = *(_QWORD *)(v3 + 56);
        }
        while ( v3 );
        if ( v3 )
        {
          v5 = (__int64 **)(v3 + 856);
          for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
          {
            if ( *((_BYTE *)i + 20) == v4 && *((_DWORD *)i + 4) == *(_DWORD *)(a1 + 28) )
            {
              v8 = *((_BYTE *)i + 21);
              return !v8 && !*((_BYTE *)i + 22);
            }
          }
        }
      }
    }
  }
  return 0;
}
