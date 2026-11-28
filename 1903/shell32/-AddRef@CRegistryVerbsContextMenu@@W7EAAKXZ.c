/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x18011D950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 8));
}
