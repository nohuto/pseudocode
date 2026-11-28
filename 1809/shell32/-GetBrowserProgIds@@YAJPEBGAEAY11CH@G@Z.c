/*
 * XREFs of ?GetBrowserProgIds@@YAJPEBGAEAY11CH@G@Z @ 0x18011ECC4
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetBrowserProgIds(CBrowserRegistryCache *a1, unsigned __int16 (*a2)[2][39])
{
  return CBrowserRegistryCache::GetProgIds(a1, (const unsigned __int16 *)a1, a2);
}
