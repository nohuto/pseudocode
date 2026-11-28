/*
 * XREFs of ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801230C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 112));
}
