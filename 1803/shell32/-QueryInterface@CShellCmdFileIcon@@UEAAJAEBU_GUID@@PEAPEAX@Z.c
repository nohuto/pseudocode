/*
 * XREFs of ?QueryInterface@CShellCmdFileIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C62F0
 * Callers:
 *     ?QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1F50 (-QueryInterface@CShellCmdFileIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1F60 (-QueryInterface@CShellCmdFileIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellCmdFileIcon::QueryInterface(CShellCmdFileIcon *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506EB0, a2, a3);
}
