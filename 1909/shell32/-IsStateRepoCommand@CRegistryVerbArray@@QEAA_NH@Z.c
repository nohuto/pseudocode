/*
 * XREFs of ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x18007222C
 * Callers:
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x180072124 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800AD228 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 */

bool __fastcall CRegistryVerbArray::IsStateRepoCommand(HDSA *this, int a2)
{
  return *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) == 0LL;
}
