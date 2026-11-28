/*
 * XREFs of PciCfgCaptureMsiCapabilitySize @ 0x1C0054930
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciCfgCaptureMsiCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  result = 0LL;
  v4 = 0LL;
  v3 = 0LL;
  if ( a2 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v3 + 2, a2 + 2, 2u);
    if ( SBYTE2(v3) < 0 )
    {
      result = 16LL;
      if ( (WORD1(v3) & 0x100) != 0 )
        return 24LL;
    }
    else if ( (WORD1(v3) & 0x100) != 0 )
    {
      return 20LL;
    }
    else
    {
      return 12LL;
    }
  }
  return result;
}
