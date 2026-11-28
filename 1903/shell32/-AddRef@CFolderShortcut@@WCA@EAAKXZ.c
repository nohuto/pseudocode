/*
 * XREFs of ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x180119660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 32));
}
