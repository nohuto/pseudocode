/*
 * XREFs of ?GetThumbnailHandler@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180334A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COtherUsersFolder::GetThumbnailHandler(
        COtherUsersFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **ppv)
{
  return COtherUsersFolder::_GetIconExtractor((COtherUsersFolder *)((char *)this - 32), a2, a4, ppv);
}
