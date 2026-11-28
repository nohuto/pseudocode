/*
 * XREFs of ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x180461E84
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076530 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSubMenu(HDSA *this, int a2, int a3, IUnknown *a4, IUnknown *a5)
{
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // rbx
  HMENU v9; // rcx

  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*this, a2);
  v8 = ItemPtr;
  if ( ItemPtr )
  {
    *((_DWORD *)ItemPtr + 42) = a3;
    IUnknown_Set(ItemPtr + 23, a4);
    v9 = (HMENU)v8[20];
    if ( v9 )
      DestroyMenu(v9);
    v8[20] = a5;
  }
}
