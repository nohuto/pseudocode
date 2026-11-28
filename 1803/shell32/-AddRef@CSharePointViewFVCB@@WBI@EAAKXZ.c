/*
 * XREFs of ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x1800F6D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointViewFVCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 24));
}
