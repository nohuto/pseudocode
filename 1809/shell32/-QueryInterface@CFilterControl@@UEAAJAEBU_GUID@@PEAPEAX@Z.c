/*
 * XREFs of ?QueryInterface@CFilterControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC0B0
 * Callers:
 *     ?QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124140 (-QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124150 (-QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterControl::QueryInterface(CFilterControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18057EF70, a2, a3);
}
