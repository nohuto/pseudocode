/*
 * XREFs of ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803422C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CLibrariesFolderBase::OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  return CLibrariesFolderBase::_OnBindToObject(this, a2, a3, a4, a5, a6);
}
