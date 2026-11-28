/*
 * XREFs of ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMulti::QueryInterface((CACLMulti *)(a1 - 24), a2, a3);
}
