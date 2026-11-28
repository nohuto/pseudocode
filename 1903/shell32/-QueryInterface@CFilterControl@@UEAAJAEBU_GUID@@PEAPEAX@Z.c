/*
 * XREFs of ?QueryInterface@CFilterControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF7B0
 * Callers:
 *     ?QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A7C0 (-QueryInterface@CFilterControl@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011A7D0 (-QueryInterface@CFilterControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterControl::QueryInterface(CFilterControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180581CA0, a2, a3);
}
