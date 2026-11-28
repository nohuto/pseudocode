/*
 * XREFs of PciGetLengthFromBar @ 0x1C0008540
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0004450 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00047E0 (PciType1_GetRequirements.c)
 *     PciRequirementFromBar @ 0x1C0007950 (PciRequirementFromBar.c)
 *     PciRequirementFromRomBar @ 0x1C000D414 (PciRequirementFromRomBar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 i; // rcx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    v3 = -v2;
  }
  else
  {
    v3 = (unsigned int)-(int)v2;
  }
  if ( ((v3 - 1) & v3) != 0 )
  {
    v3 = 4LL;
    for ( i = v2 | 4; i != v2; i = v2 | v3 )
      v3 *= 2LL;
  }
  return v3;
}
