/*
 * XREFs of FindHashItem @ 0x18007DF08
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x18005E6B0 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EAE0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800BD8DC (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindHashItem(__int64 a1, __int64 a2)
{
  return LookupItemInHashTable(a1, a2, 0LL);
}
