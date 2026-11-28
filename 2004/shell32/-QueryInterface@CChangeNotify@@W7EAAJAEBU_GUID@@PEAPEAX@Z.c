/*
 * XREFs of ?QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChangeNotify::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CChangeNotify::QueryInterface((CChangeNotify *)(a1 - 8), a2, a3);
}
