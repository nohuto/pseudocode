/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004D5C0
 * Callers:
 *     ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132860 (-QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(CRecycleBinManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18058BC50, a2, a3);
}
