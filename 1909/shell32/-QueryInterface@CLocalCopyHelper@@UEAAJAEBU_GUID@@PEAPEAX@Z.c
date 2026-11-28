/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F49B0
 * Callers:
 *     ?QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D830 (-QueryInterface@CLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D840 (-QueryInterface@CLocalCopyHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLocalCopyHelper::QueryInterface(CLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582CC0, a2, a3);
}
