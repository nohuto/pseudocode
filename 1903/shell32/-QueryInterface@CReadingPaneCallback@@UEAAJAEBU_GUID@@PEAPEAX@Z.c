/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180019E80
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801224E0 (-QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18056AD68, a2, a3);
}
