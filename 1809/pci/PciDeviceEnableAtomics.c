/*
 * XREFs of PciDeviceEnableAtomics @ 0x1C0002CE4
 * Callers:
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x1C0002D18 (PciDeviceQueryAtomics.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciDeviceEnableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  char v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = PciDeviceQueryAtomics(a1, &v3);
  if ( (int)result >= 0 )
  {
    if ( v3 && (PciReadDeviceConfig(v1, &v5, 4LL, 2LL), (v5 & 4) != 0) )
    {
      PciReadDeviceConfig(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 56) + 40, 2LL);
      v4 |= 0x40u;
      PciWriteDeviceConfig(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 56) + 40, 2LL);
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
