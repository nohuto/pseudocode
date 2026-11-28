/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030B440
 * Callers:
 *     ?QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F29C0 (-QueryInterface@CRegTreeOptions@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegTreeOptions::QueryInterface(CRegTreeOptions *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805072B0, a2, a3);
}
