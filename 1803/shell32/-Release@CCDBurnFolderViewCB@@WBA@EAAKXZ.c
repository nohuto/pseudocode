/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1800F6690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 16));
}
