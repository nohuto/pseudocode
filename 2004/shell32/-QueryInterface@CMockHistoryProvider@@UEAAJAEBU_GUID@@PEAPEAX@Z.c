/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180508B00
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137980 (-QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF480, a2, a3);
}
