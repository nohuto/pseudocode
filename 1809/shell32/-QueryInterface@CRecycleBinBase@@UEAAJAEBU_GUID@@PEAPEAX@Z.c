/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004F290
 * Callers:
 *     ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D0E0 (-QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D0F0 (-QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18055F4F0, a2, a3);
}
