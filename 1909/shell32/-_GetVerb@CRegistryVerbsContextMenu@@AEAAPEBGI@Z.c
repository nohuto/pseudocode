/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800722C0
 * Callers:
 *     ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x180072254 (-_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800ACA1C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800AD9C8 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 */

const unsigned __int16 *__fastcall CRegistryVerbsContextMenu::_GetVerb(HDSA *this, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2);
  v5 = 0LL;
  if ( v4 >= 0 )
    return (const unsigned __int16 *)((char *)g_pfn_DSA_GetItemPtr(this[16], a2) + 16);
  return (const unsigned __int16 *)v5;
}
