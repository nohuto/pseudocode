/*
 * XREFs of ?QueryInterface@CShellCmdFileIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180323FB0
 * Callers:
 *     ?QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801286C0 (-QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801286D0 (-QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellCmdFileIcon::QueryInterface(CShellCmdFileIcon *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805807B0, a2, a3);
}
