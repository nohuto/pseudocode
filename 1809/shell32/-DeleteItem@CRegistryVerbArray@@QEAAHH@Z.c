/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x18001E950
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180034A18 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800B3D60 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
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
