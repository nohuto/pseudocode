/*
 * XREFs of ?QueryInterface@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F18E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellKnownFolderHandler::QueryInterface(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180582C60, a2, a3);
}
