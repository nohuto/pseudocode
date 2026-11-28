/*
 * XREFs of ?BindToStorage@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803166E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppSuggestedLocationsFolder::BindToStorage(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CAppSuggestedLocationsFolder::BindToObject(this, a2, a3, a4, a5);
}
