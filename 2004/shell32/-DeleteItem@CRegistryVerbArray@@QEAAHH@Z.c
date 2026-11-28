/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x180024C70
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180077848 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800A23E0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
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
