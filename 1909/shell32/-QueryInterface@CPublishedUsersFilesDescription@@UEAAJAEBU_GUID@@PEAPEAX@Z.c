/*
 * XREFs of ?QueryInterface@CPublishedUsersFilesDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180469DF0
 * Callers:
 *     ?QueryInterface@CPublishedUsersFilesDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122C10 (-QueryInterface@CPublishedUsersFilesDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122C20 (-QueryInterface@CPublishedUsersFilesDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122C30 (-QueryInterface@CPublishedUsersFilesDescription@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122C40 (-QueryInterface@CPublishedUsersFilesDescription@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedUsersFilesDescription::QueryInterface(
        CPublishedUsersFilesDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPublishedUsersFilesDescription::QueryInterface'::`2'::qit, a2, a3);
}
