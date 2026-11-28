/*
 * XREFs of ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6670
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3D50 (-QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3D60 (-QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3D70 (-QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3D80 (-QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(CCommandFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804EEE40, a2, a3);
}
