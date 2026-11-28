/*
 * XREFs of ?QueryInterface@CPublishedUsersFilesDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046A420
 * Callers:
 *     ?QueryInterface@CPublishedUsersFilesDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123750 (-QueryInterface@CPublishedUsersFilesDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123760 (-QueryInterface@CPublishedUsersFilesDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123770 (-QueryInterface@CPublishedUsersFilesDescription@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedUsersFilesDescription@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123780 (-QueryInterface@CPublishedUsersFilesDescription@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
