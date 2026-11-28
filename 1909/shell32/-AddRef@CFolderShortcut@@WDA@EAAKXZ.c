/*
 * XREFs of ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x180118A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 48));
}
