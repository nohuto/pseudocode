/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801032D0
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131960 (-QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131970 (-QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131980 (-QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131990 (-QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801319A0 (-QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801319B0 (-QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A37D0, a2, a3);
}
