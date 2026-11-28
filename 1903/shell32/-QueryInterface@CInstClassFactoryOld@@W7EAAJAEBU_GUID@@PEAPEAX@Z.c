/*
 * XREFs of ?QueryInterface@CInstClassFactoryOld@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactoryOld::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInstClassFactoryOld::QueryInterface((CInstClassFactoryOld *)(a1 - 8), a2, a3);
}
