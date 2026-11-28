/*
 * XREFs of ?AddRef@CFolderShortcut@@W7EAAKXZ @ 0x1801331D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 8));
}
