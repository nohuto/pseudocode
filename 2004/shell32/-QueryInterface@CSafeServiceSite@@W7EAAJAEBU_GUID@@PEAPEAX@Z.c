/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSafeServiceSite::QueryInterface((CSafeServiceSite *)(a1 - 8), a2, a3);
}
