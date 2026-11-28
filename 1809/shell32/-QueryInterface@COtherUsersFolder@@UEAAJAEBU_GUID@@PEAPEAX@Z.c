/*
 * XREFs of ?QueryInterface@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FBD40
 * Callers:
 *     ?QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128880 (-QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128890 (-QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288A0 (-QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288B0 (-QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288C0 (-QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288D0 (-QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288E0 (-QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801288F0 (-QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128900 (-QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128910 (-QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COtherUsersFolder::QueryInterface(COtherUsersFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
}
