/*
 * XREFs of ?QueryInterface@CShellFolderSet@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088EB0
 * Callers:
 *     ?QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5C0 (-QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5D0 (-QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderSet::QueryInterface(CShellFolderSet *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18056DA30, a2, a3);
}
