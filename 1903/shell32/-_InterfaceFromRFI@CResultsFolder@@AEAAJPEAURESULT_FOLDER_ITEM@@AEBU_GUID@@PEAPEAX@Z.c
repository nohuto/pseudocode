/*
 * XREFs of ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18039118C
 * Callers:
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803901E0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180390340 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CResultsFolder::_InterfaceFromRFI(
        CResultsFolder *this,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(ppv + 1), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  return result;
}
