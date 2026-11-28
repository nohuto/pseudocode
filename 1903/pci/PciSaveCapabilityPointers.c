/*
 * XREFs of PciSaveCapabilityPointers @ 0x1C003D310
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(_BYTE *a1)
{
  unsigned int v2; // r8d
  unsigned __int8 v3; // di
  unsigned __int8 v4; // al
  unsigned __int8 v6; // al
  unsigned __int8 v7[4]; // [rsp+20h] [rbp-30h] BYREF
  __int16 v8; // [rsp+24h] [rbp-2Ch] BYREF
  char v9[4]; // [rsp+28h] [rbp-28h] BYREF
  int v10; // [rsp+2Ch] [rbp-24h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+38h] [rbp-18h]

  v8 = 0;
  v11 = 0LL;
  v12 = 0;
  PciReadDeviceConfig((__int64)a1, v9, 6u, 2u);
  if ( (v9[0] & 0x10) == 0 )
    return 0LL;
  if ( !a1[48] || a1[48] == 1 )
  {
    v2 = 52;
    v3 = 64;
  }
  else
  {
    if ( a1[48] != 2 )
      return 3221225485LL;
    v3 = 72;
    v2 = 20;
  }
  PciReadDeviceConfig((__int64)a1, v7, v2, 1u);
  v4 = v7[0];
  a1[50] = v7[0];
  if ( !v4 )
    return 0LL;
  while ( v4 >= v3 && (v4 & 3) == 0 && v4 != 0xFF )
  {
    PciReadDeviceConfig((__int64)a1, &v8, v4, 2u);
    switch ( (unsigned __int8)v8 )
    {
      case 1u:
        a1[51] = v7[0];
        break;
      case 5u:
        a1[56] = v7[0];
        break;
      case 0x10u:
        a1[60] = v7[0];
        break;
      default:
        switch ( (char)v8 )
        {
          case 2:
          case 14:
            a1[53] = v7[0];
            break;
          case 7:
            a1[54] = v7[0];
            break;
          case 8:
            if ( (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v10) >= 0 && v10 == 2 )
            {
              v6 = v7[0];
              if ( !a1[58] )
                a1[58] = v7[0];
              PciReadDeviceConfig((__int64)a1, &v11, v6, 4u);
              if ( (WORD1(v11) & 0xF800) == 0xA800 )
                a1[59] = v7[0];
            }
            break;
          case 13:
            if ( a1[48] == 1 )
              a1[52] = v7[0];
            break;
          case 17:
            a1[57] = v7[0];
            break;
          case 19:
            a1[55] = v7[0];
            break;
          case 21:
            a1[61] = v7[0];
            break;
          default:
            goto LABEL_15;
        }
        break;
    }
LABEL_15:
    v4 = HIBYTE(v8);
    v7[0] = HIBYTE(v8);
    if ( !HIBYTE(v8) )
      return 0LL;
  }
  return 3221225862LL;
}
