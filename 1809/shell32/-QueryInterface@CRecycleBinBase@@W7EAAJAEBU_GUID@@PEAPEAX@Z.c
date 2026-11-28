/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinBase::QueryInterface((CRecycleBinBase *)(a1 - 8), a2, a3);
}
