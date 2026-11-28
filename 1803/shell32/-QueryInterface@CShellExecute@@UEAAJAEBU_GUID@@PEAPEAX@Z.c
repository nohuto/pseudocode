/*
 * XREFs of ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A710
 * Callers:
 *     ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED550 (-QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED560 (-QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED570 (-QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED580 (-QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED590 (-QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED5A0 (-QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED5B0 (-QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(CShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a2, a3);
}
