/*
 * XREFs of ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x18003CF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x18003EC9C (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetSite(IUnknown **this, struct IUnknown *a2)
{
  if ( !a2 )
    CRegistryVerbArray::SetSite((CRegistryVerbArray *)(this + 8), 0LL);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
