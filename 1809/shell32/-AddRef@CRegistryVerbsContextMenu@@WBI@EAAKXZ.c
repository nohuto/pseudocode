/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1801270F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 24));
}
