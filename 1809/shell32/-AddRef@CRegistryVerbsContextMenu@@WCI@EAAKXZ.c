/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x180127110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 40));
}
