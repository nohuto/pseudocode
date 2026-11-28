/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x180127120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 56));
}
