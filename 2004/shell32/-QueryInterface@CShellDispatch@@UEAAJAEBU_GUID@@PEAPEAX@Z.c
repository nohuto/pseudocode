/*
 * XREFs of ?QueryInterface@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EC50
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137F00 (-QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137F10 (-QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137F20 (-QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(CShellDispatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18059C680, a2, a3);
}
