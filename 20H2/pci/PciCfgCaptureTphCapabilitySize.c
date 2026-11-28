/*
 * XREFs of PciCfgCaptureTphCapabilitySize @ 0x1C0057BF0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 */

__int64 __fastcall PciCfgCaptureTphCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  unsigned __int16 v3; // bx
  unsigned int v4; // ecx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  result = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( a2 )
  {
    v3 = 12;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, a2, 0xCu);
    v4 = (HIWORD(HIDWORD(v5)) & 0x7FF) + 1;
    if ( v4 > 0x40 )
      LOWORD(v4) = 64;
    if ( ((HIDWORD(v5) >> 9) & 3) == 1 )
      return (unsigned __int16)(2 * v4 + 12);
    return v3;
  }
  return result;
}
