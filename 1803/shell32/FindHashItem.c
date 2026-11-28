/*
 * XREFs of FindHashItem @ 0x18005F480
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005E860 (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindHashItem(__int64 a1, __int64 a2)
{
  return LookupItemInHashTable(a1, a2, 0LL);
}
