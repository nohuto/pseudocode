/*
 * XREFs of ?QueryInterface@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5590
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8A00 (-QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8A10 (-QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8A20 (-QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(CShellDispatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804FB650, a2, a3);
}
