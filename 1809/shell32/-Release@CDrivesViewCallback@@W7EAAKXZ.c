/*
 * XREFs of ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x180128590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 8));
}
