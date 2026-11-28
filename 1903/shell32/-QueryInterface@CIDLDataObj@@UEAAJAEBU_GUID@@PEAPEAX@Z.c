/*
 * XREFs of ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018D10
 * Callers:
 *     ?QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADC0 (-QueryInterface@CIDLDataObj@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADD0 (-QueryInterface@CIDLDataObj@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011ADE0 (-QueryInterface@CIDLDataObj@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDataObj::QueryInterface(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18056AAD0, a2, a3);
}
