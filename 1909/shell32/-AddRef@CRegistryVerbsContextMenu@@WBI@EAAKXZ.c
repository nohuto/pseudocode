/*
 * XREFs of ?AddRef@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x18011CD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 24));
}
