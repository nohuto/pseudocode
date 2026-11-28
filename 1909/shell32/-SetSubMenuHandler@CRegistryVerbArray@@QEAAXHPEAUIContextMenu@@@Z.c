/*
 * XREFs of ?SetSubMenuHandler@CRegistryVerbArray@@QEAAXHPEAUIContextMenu@@@Z @ 0x18043E5A4
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1802CB5C4 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSubMenuHandler(HDSA *this, int a2, IUnknown *a3)
{
  IUnknown **ItemPtr; // rax
  IUnknown **v5; // rbx

  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*this, a2);
  if ( ItemPtr )
  {
    v5 = ItemPtr + 22;
    IUnknown_SetSite(ItemPtr[22], 0LL);
    IUnknown_Set(v5, a3);
  }
}
