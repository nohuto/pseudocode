/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180385710
 * Callers:
 *     ?QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F3E0 (-QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F3F0 (-QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F400 (-QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(CINIPropSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805837F0, a2, a3);
}
