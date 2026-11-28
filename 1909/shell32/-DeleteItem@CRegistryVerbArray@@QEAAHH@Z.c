/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x1800171E0
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800AD9C8 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180039440 (DSA_DeleteItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x18003C200 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 */

int __fastcall CRegistryVerbArray::DeleteItem(HDSA *this, int a2)
{
  PVOID ItemPtr; // rax

  ItemPtr = g_pfn_DSA_GetItemPtr(*this, a2);
  if ( ItemPtr )
  {
    CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
    LODWORD(ItemPtr) = g_pfn_DSA_DeleteItem(*this, a2);
  }
  return (int)ItemPtr;
}
