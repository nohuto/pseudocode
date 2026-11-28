/*
 * XREFs of ?QueryInterface@CIncludeInLibraryContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C80D0
 * Callers:
 *     ?QueryInterface@CIncludeInLibraryContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E260 (-QueryInterface@CIncludeInLibraryContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIncludeInLibraryContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E270 (-QueryInterface@CIncludeInLibraryContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibraryContextMenu::QueryInterface(
        CIncludeInLibraryContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, a2, a3);
}
