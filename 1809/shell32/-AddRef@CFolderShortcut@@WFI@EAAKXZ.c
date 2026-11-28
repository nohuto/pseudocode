/*
 * XREFs of ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x180123090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 88));
}
