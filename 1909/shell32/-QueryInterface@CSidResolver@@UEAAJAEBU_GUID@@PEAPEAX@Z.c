/*
 * XREFs of ?QueryInterface@CSidResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027DAC0
 * Callers:
 *     ?QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C180 (-QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSidResolver::QueryInterface(CSidResolver *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180563998, a2, a3);
}
