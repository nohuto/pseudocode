/*
 * XREFs of ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x18026C680
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800A3B5C (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18010EF04 (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 */

void __fastcall CNonFileTable::FindNthElement(struct _DSA **this, unsigned int a2)
{
  struct _DSA *v2; // rcx
  unsigned int v3; // ebx
  struct LOOKUP_ENTRY *ItemPtr; // rsi
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+44h] [rbp+Ch]

  v2 = *this;
  v3 = 0;
  if ( v2 )
    v3 = *(_DWORD *)v2;
  ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v2, 0);
  while ( v3 > 1 )
  {
    CNonFileTable::_PartitionOnValue((CNonFileTable *)a2, ItemPtr, v3, *((_WORD *)ItemPtr + 12 * a2 + 3) & 0x7FFF, &v6);
    if ( a2 >= v6 )
    {
      if ( a2 <= v7 )
        return;
      v3 -= v7;
      a2 -= v7;
      ItemPtr = (struct LOOKUP_ENTRY *)((char *)ItemPtr + 24 * v7);
    }
    else
    {
      v3 = v6;
    }
  }
}
