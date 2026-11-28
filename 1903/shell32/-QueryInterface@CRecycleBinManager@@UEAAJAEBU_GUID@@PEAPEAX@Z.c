/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003F080
 * Callers:
 *     ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F810 (-QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(CRecycleBinManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180560FD0, a2, a3);
}
