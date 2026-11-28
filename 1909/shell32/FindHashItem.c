/*
 * XREFs of FindHashItem @ 0x1800C17F8
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x1800A5650 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800A5A80 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C941C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindHashItem(__int64 a1, __int64 a2)
{
  return LookupItemInHashTable(a1, a2, 0LL);
}
