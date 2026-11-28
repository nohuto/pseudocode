/*
 * XREFs of ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180123010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 24));
}
