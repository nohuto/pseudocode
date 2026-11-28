/*
 * XREFs of ?QueryInterface@CProgressDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D2060
 * Callers:
 *     ?QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801339C0 (-QueryInterface@CProgressDialog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801339D0 (-QueryInterface@CProgressDialog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801339E0 (-QueryInterface@CProgressDialog@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801339F0 (-QueryInterface@CProgressDialog@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133A00 (-QueryInterface@CProgressDialog@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133A10 (-QueryInterface@CProgressDialog@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180133A20 (-QueryInterface@CProgressDialog@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressDialog::QueryInterface(CProgressDialog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AE440, a2, a3);
}
