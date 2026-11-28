/*
 * XREFs of FindHashItem @ 0x1800A71C0
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180059190 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall FindHashItem(struct _HashTable **a1, const unsigned __int16 *a2)
{
  return (const unsigned __int16 *)LookupItemInHashTable(a1, a2, 0LL);
}
