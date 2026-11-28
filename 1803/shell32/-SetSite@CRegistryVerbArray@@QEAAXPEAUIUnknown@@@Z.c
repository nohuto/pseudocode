/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x18003EC9C
 * Callers:
 *     ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x18003CF60 (-SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18003E7CC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSite(struct _DSA **this, struct IUnknown *a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // rbp

  for ( i = 0; ; ++i )
  {
    v5 = *this;
    v6 = *this ? *(_DWORD *)v5 : 0;
    if ( i >= v6 )
      break;
    ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      IUnknown_SetSite(ItemPtr[18], a2);
      IUnknown_SetSite(v8[22], a2);
    }
  }
  this[2] = (struct _DSA *)a2;
}
