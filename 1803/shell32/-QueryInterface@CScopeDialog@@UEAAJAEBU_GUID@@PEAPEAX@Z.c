/*
 * XREFs of ?QueryInterface@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019A280
 * Callers:
 *     ?QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE1F0 (-QueryInterface@CScopeDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE200 (-QueryInterface@CScopeDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE210 (-QueryInterface@CScopeDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE220 (-QueryInterface@CScopeDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CScopeDialog::QueryInterface(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180505960, a2, a3);
}
