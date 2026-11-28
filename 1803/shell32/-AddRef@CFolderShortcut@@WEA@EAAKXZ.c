/*
 * XREFs of ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x1800F37F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 64));
}
