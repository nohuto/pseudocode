/*
 * XREFs of EQoSV4PrefixLengthToMask @ 0x1C0175B58
 * Callers:
 *     EQoSpPolicyParseIPPrefix @ 0x1C02331FC (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C0234A70 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSV4PrefixLengthToMask(int a1)
{
  char v1; // dl
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx

  v1 = a1 - 1;
  v2 = 0;
  v3 = (unsigned int)(a1 - 1) >> 3;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          v2 = EQoSpPrefixMaskMapping[v1 & 7] | 0xFFFFFF00;
      }
      else
      {
        v2 = (EQoSpPrefixMaskMapping[v1 & 7] | 0xFFFFFF00) << 8;
      }
    }
    else
    {
      v2 = (EQoSpPrefixMaskMapping[v1 & 7] | 0xFFFFFF00) << 16;
    }
  }
  else
  {
    v2 = EQoSpPrefixMaskMapping[v1 & 7] << 24;
  }
  return _byteswap_ulong(v2);
}
