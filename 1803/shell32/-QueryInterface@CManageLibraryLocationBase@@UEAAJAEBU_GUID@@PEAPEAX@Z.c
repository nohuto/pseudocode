/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045B6C0
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5EB0 (-QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5EC0 (-QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CManageLibraryLocationBase::QueryInterface(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180508760, a2, a3);
}
