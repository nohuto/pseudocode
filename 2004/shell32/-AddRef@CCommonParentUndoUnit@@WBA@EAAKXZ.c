/*
 * XREFs of ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x18012C480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 16));
}
