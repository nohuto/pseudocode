/*
 * XREFs of ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1B00
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120890 (-QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801208A0 (-QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801208B0 (-QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801208C0 (-QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(CCommandFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180575070, a2, a3);
}
