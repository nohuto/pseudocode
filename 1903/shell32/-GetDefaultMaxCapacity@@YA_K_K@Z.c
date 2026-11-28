/*
 * XREFs of ?GetDefaultMaxCapacity@@YA_K_K@Z @ 0x180289164
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800B8A74 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetDefaultMaxCapacity(unsigned __int64 a1)
{
  if ( a1 <= 0xA00000000LL )
    return 10 * (a1 / 0x64);
  else
    return 5 * ((a1 - 0xA00000000LL) / 0x64 + 858993458);
}
