/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C003F4C0
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(_BYTE *a1)
{
  unsigned int v2; // r8d
  unsigned __int8 v3; // di
  unsigned __int8 v4; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7[4]; // [rsp+20h] [rbp-48h] BYREF
  char v8; // [rsp+24h] [rbp-44h] BYREF
  unsigned __int8 v9; // [rsp+25h] [rbp-43h]
  char v10[4]; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+2Ch] [rbp-3Ch] BYREF
  char v12[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v13; // [rsp+32h] [rbp-36h]

  PciReadDeviceConfig((__int64)a1, v10, 6u, 2u);
  if ( (v10[0] & 0x10) == 0 )
    return 0LL;
  if ( !a1[44] || a1[44] == 1 )
  {
    v2 = 52;
    v3 = 64;
  }
  else
  {
    if ( a1[44] != 2 )
      return 3221225485LL;
    v3 = 72;
    v2 = 20;
  }
  PciReadDeviceConfig((__int64)a1, v7, v2, 1u);
  v4 = v7[0];
  a1[46] = v7[0];
  if ( !v4 )
    return 0LL;
  while ( v4 >= v3 && (v4 & 3) == 0 && v4 != 0xFF )
  {
    PciReadDeviceConfig((__int64)a1, &v8, v4, 2u);
    switch ( v8 )
    {
      case 1:
        a1[47] = v7[0];
        break;
      case 5:
        a1[52] = v7[0];
        break;
      case 16:
        a1[56] = v7[0];
        break;
      default:
        switch ( v8 )
        {
          case 2:
          case 14:
            a1[49] = v7[0];
            break;
          case 7:
            a1[50] = v7[0];
            break;
          case 8:
            if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v11) >= 0 && v11 == 2 )
            {
              v6 = v7[0];
              if ( !a1[54] )
                a1[54] = v7[0];
              PciReadDeviceConfig((__int64)a1, v12, v6, 4u);
              if ( (v13 & 0xF800) == 0xA800 )
                a1[55] = v7[0];
            }
            break;
          case 13:
            if ( a1[44] == 1 )
              a1[48] = v7[0];
            break;
          case 17:
            a1[53] = v7[0];
            break;
          case 19:
            a1[51] = v7[0];
            break;
          case 21:
            a1[57] = v7[0];
            break;
          default:
            goto LABEL_15;
        }
        break;
    }
LABEL_15:
    v4 = v9;
    v7[0] = v9;
    if ( !v9 )
      return 0LL;
  }
  return 3221225862LL;
}
