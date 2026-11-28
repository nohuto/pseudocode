/*
 * XREFs of ?QueryInterface@CInstClassFactoryOld@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInstClassFactoryOld::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CInstClassFactoryOld::QueryInterface((CInstClassFactoryOld *)(a1 - 16), a2, a3);
}
