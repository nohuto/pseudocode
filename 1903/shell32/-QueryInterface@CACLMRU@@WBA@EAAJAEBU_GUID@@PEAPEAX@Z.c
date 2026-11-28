/*
 * XREFs of ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801202D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMRU::QueryInterface((CACLMRU *)(a1 - 16), a2, a3);
}
