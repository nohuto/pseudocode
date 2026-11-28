/*
 * XREFs of ?OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18032D4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CResultsFolderViewCB::OnOpenContainingFolder(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CResultsFolderViewCB::OpenContainingFolder((CResultsFolderViewCB *)a1);
}
