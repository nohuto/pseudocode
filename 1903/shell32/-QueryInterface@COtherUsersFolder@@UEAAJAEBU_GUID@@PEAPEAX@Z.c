/*
 * XREFs of ?QueryInterface@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2C20
 * Callers:
 *     ?QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F150 (-QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F160 (-QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F170 (-QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F180 (-QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F190 (-QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1A0 (-QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1B0 (-QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1C0 (-QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1D0 (-QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F1E0 (-QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COtherUsersFolder::QueryInterface(COtherUsersFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
}
